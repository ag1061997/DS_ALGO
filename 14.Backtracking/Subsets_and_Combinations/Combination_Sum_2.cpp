#include <bits/stdc++.h>
using namespace std;

void find(vector<int>& candidates, int k, vector<vector<int> > &ans,vector<int> &t, int start) {
    if(k<0) {
        return;
    }
    if(k==0) {
        ans.push_back(t);
        return;
    }
    for(int i=start;i<candidates.size();i++) {
        if(i>start&&candidates[i]==candidates[i-1]) {
            continue;
        }
        t.push_back(candidates[i]);
        find(candidates,k-candidates[i],ans,t,i+1);
        t.pop_back();
    }
}

vector<vector<int> > combinationSum2(vector<int>& candidates, int target) {
    sort(candidates.begin(),candidates.end());
    vector<vector<int> > ans;
    vector<int> t;
    find(candidates,target,ans,t,0);
    return ans;
}

int main() {
    int n,t;
    cin>>n>>t;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<vector<int> > ans=combinationSum2(v,t);
    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}