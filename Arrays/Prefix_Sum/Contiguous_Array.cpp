#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int findMaxLength(vector<int>& nums) {
    int n=nums.size();
    unordered_map<int,int> mp;
    mp[0]=-1;
    int s=0;
    int ans=0;
    for(int i=0;i<n;i++) {
        s+=(nums[i]==1)?1:-1;
        if(mp.find(s)!=mp.end()) {
            ans=max(ans,i-mp[s]);
        } else {
            mp[s]=i;
        }
    }
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<findMaxLength(v)<<endl;
}