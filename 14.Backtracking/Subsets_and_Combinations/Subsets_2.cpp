#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

void find(vector<int> &nums,vector<vector<int> > &ans,vector<int> &t, unordered_set<string> &st, string s,int idx) {
    if(idx==nums.size()) {
        if(st.find(s)==st.end()) {
            ans.push_back(t);
            st.insert(s);
        }
        return;
    }
    find(nums,ans,t,st,s,idx+1);
    t.push_back(nums[idx]);
    find(nums,ans,t,st,s+to_string(nums[idx])+"#",idx+1);
    t.pop_back();
}

vector<vector<int> > subsetsWithDup(vector<int>& nums) {
    sort(nums.begin(),nums.end());
    vector<vector<int> > ans;
    unordered_set<string> st;
    vector<int> t;
    string s="#";
    find(nums,ans,t,st,s,0);
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<vector<int> > ans=subsetsWithDup(v);
    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}