#include <bits/stdc++.h>
using namespace std;

int findTargetSumWays(vector<int>& nums, int target) {
    int n=nums.size();
    int s=0;
    for(int i=0;i<n;i++) {
        s+=nums[i];
    }
    if((target+s)%2!=0||(target+s)<0) {
        return 0;
    }
    int x=(target+s)/2;
    vector<int> dp(x+1,0);
    dp[0]=1;
    for(int i=0;i<nums.size();i++) {
        for(int j=x;j>=nums[i];j--) {
            dp[j]+=dp[j-nums[i]];
        }
    }
    return dp[x];
}

int main() {
    int n,t;
    cin>>n>>t;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<findTargetSumWays(v,t)<<endl;
}