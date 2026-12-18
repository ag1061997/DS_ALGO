#include <bits/stdc++.h>
using namespace std;

vector<int> exclusiveTime(int n, vector<string>& logs) {
    int m=logs.size();
    vector<int> ans(n,0);
    vector<vector<int> > v(m,vector<int>(3));
    for(int i=0;i<m;i++) {
        int j=0;
        while(logs[i][j]!=':') {
            j++;
        }
        v[i][1]=stoi(logs[i].substr(0,j));
        j++;
        if(logs[i][j]=='s') {
            v[i][2]=0;
            j+=6;
        } else {
            v[i][2]=1;
            j+=4;
        }
        v[i][0]=stoi(logs[i].substr(j));
    }
    stack<int> st;
    st.push(v[0][1]);
    for(int i=1;i<m;i++) {
        if(!st.empty()) {
            ans[st.top()]+=(v[i][0]-v[i-1][0]);
            if(v[i][2]==0&&v[i-1][2]==1) {
                ans[st.top()]--;
            } else if (v[i][2]==1&&v[i-1][2]==0){
                ans[st.top()]++;
            }
        }
        if(v[i][2]==0) {
            st.push(v[i][1]);
        } else {
            st.pop();
        }
    }
    return ans;
}

int main() {
    int n,m;
    cin>>n>>m;
    vector<string> v(m);
    for(int i=0;i<m;i++) {
        cin>>v[i];
    }
    vector<int> ans=exclusiveTime(n,v);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}