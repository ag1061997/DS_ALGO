#include <bits/stdc++.h>
using namespace std;

void find(vector<int> &v, vector<vector<int> > &ans, vector<int> &t, vector<bool> &vis) {
    if(t.size()==v.size()) {
        ans.push_back(t);
        return;
    }
    for(int i=0;i<v.size();i++) {
        if(!vis[i]) {
            if(i>0&&(v[i]==v[i-1])&&(vis[i-1]==false)) {
                continue;
            }
            vis[i]=true;
            t.push_back(v[i]);
            find(v,ans,t,vis);
            vis[i]=false;
            t.pop_back();
        }
    }
}

vector<vector<int> > permuteUnique(vector<int>& nums) {
    sort(nums.begin(),nums.end());
    vector<vector<int> > ans;
    vector<int> t;
    vector<bool> vis(nums.size(),false);
    find(nums,ans,t,vis);
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<vector<int> > ans=permuteUnique(v);
    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}