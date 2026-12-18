#include <bits/stdc++.h>
using namespace std;

void find(int k,int n,vector<vector<int> > &ans, vector<int> &t, int start) {
    if(k==0&&n==0) {
        ans.push_back(t);
        return;
    }
    if(k<=0) {
        return;
    }
    for(int i=start;i<=min(9,n);i++) {
        t.push_back(i);
        find(k-1,n-i,ans,t,i+1);
        t.pop_back();
    }
}

vector<vector<int> > combinationSum3(int k, int n) {
    vector<vector<int> > ans;
    vector<int> t;
    find(k,n,ans,t,1);
    return ans;
}

int main() {
    int k,n;
    cin>>k>>n;
    vector<vector<int> > ans=combinationSum3(k,n);
    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}