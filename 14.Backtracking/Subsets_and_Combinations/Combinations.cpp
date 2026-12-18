#include <bits/stdc++.h>
using namespace std;

void find(int n,int k,vector<vector<int> > &ans,vector<int> &t, int x) {
    if(k==0) {
        ans.push_back(t);
        return;
    }
    if(x>n) {
        return;
    }
    for(int i=x;i<=n;i++) {
        t.push_back(i);
        find(n,k-1,ans,t,i+1);
        t.pop_back();
    }
}

vector<vector<int> > combine(int n, int k) {
    vector<vector<int> > ans;
    vector<int> t;
    find(n,k,ans,t,1);
    return ans;
}

int main() {
    int n,k;
    cin>>n>>k;
    vector<vector<int> > ans=combine(n,k);
    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}