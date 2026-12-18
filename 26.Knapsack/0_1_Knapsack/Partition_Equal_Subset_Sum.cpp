#include <bits/stdc++.h>
using namespace std;

bool canPartition(vector<int>& nums) {
    int s=0;
    int n=nums.size();
    for(int i=0;i<n;i++) {
        s+=nums[i];
    }
    if(s%2!=0) {
        return false;
    }

    vector<vector<bool> > dp(2,vector<bool>(s/2+1,false));
    dp[0][0]=true;
    dp[1][0]=true;
    for(int j=1;j<=n;j++) {
        for(int i=1;i<=s/2;i++) {
            dp[j%2][i]=dp[(j-1)%2][i];
            if(i>=nums[j-1]) {
                dp[j%2][i]=dp[j%2][i]||dp[(j-1)%2][i-nums[j-1]];
            }
        }
    }
    return dp[n%2][s/2];
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<canPartition(v)<<endl;
}