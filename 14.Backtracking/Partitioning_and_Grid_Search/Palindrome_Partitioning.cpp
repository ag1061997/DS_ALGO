#include <bits/stdc++.h>
using namespace std;

void find(string &s, vector<vector<string> > &ans,vector<string> &t,int l,int r) {
    if(l>=s.size()) {
        ans.push_back(t);
        return;
    }
    if(r>=s.size()) {
        return;
    }
    int i=l;
    int j=r;
    int f=0;
    while(i<j) {
        if(s[i]==s[j]) {
            i++;
            j--;
        } else {
            f=1;
            break;
        }
    }
    if(f==0) {
        t.push_back(s.substr(l,r-l+1));
        find(s,ans,t,r+1,r+1);
        t.pop_back();
    }
    find(s,ans,t,l,r+1);
}

vector<vector<string> > partition(string s) {
    vector<vector<string> > ans;
    vector<string> t;
    find(s,ans,t,0,0);
    return ans;
}

int main() {
    string s;
    cin>>s;
    vector<vector<string> > ans=partition(s);
    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}