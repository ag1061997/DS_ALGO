#include <bits/stdc++.h>
using namespace std;

int maximalSquare(vector<vector<char>>& matrix) {
    int n=matrix.size();
    int m=matrix[0].size();
    vector<vector<int> > dp(2,vector<int>(m+1,0));
    int ans=0;
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=m;j++) {
            if(matrix[i-1][j-1]=='1') {
                dp[i%2][j]=min(dp[(i-1)%2][j],min(dp[(i-1)%2][j-1],dp[i%2][j-1]))+1;
            } else {
                dp[i%2][j]=0;
            }
            ans=max(ans,dp[i%2][j]);
        }
    }
    return ans*ans;
}

int main() {
    int n,m;
    cin>>n>>m;
    vector<vector<char> > v(n,vector<char>(m));
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cin>>v[i][j];
        }
    }
    cout<<maximalSquare(v)<<endl;
}