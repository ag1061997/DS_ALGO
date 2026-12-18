#include <bits/stdc++.h>
using namespace std;

int minimumTotal(vector<vector<int> >& triangle) {
    int n=triangle.size();
    if(n==1) {
        return triangle[0][0];
    }
    vector<vector<int> > dp(2,vector<int>(n));
    dp[0][0]=triangle[0][0];
    int ans=INT_MAX;
    for(int i=1;i<n;i++) {
        for(int j=0;j<=i;j++) {
            if(j==0) {
                dp[i%2][j]=dp[(i-1)%2][j]+triangle[i][j];
            } else if(j==i) {
                dp[i%2][j]=dp[(i-1)%2][j-1]+triangle[i][j];
            } else {
                dp[i%2][j]=min(dp[(i-1)%2][j],dp[(i-1)%2][j-1])+triangle[i][j];
            }
            if(i==n-1) {
                ans=min(ans,dp[i%2][j]);
            }
        }
    }
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<vector<int> > v(n);
    for(int i=0;i<n;i++) {
        for(int j=0;j<=i;j++) {
            int x;
            cin>>x;
            v[i].push_back(x);
        }
    }
    cout<<minimumTotal(v)<<endl;
}