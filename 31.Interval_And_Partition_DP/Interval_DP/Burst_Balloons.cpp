#include <bits/stdc++.h>
using namespace std;

int maxCoins(vector<int>& nums) {
    int n=nums.size();
    vector<int> v(n+2);
    v[0]=1;
    v[n+1]=1;
    for(int i=0;i<n;i++) {
        v[i+1]=nums[i];
    }
    vector<vector<int> > dp(n+2,vector<int>(n+2,0));
    for(int l=3;l<=n+2;l++) {
        int i=0;
        int j=i+l-1;
        while(j<n+2) {
            for(int k=i+1;k<j;k++) {
                dp[i][j]=max(dp[i][j],dp[i][k]+v[i]*v[k]*v[j]+dp[k][j]);
            }
            i++;
            j++;
        }
    }
    return dp[0][n+1];
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<maxCoins(v)<<endl;
}