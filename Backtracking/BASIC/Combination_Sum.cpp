#include <bits/stdc++.h>
using namespace std;

void find(vector<int>& v,int n,int idx,vector<vector<int> > &ans, vector<int> &t, int s, int target) {
    if(s>target) {
        return;
    }
    if(s==target) {
        ans.push_back(t);
        return;
    }
    for(int i=idx;i<n;i++) {
        if(s+v[i]>target) {
            break;
        }
        t.push_back(v[i]);
        find(v,n,i,ans,t,s+v[i],target);
        t.pop_back();
    }
}

vector<vector<int> > combinationSum(vector<int>& candidates, int target) {
    int n=candidates.size();
    sort(candidates.begin(),candidates.end());
    vector<int> t;
    vector<vector<int> > ans;
    find(candidates,n,0,ans,t,0,target);
    return ans;
}

int main() {
    int n,k;
    cin>>n>>k;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<vector<int> > ans=combinationSum(v,k);
    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}