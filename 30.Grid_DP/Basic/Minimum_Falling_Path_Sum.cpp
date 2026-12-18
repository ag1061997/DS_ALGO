#include <bits/stdc++.h>
using namespace std;

int minFallingPathSum(vector<vector<int> >& matrix) {
    int n=matrix.size();
    if(n==1) {
        return matrix[0][0];
    }
    int ans=INT_MAX;
    for(int i=1;i<n;i++) {
        for(int j=0;j<n;j++) {
            int x=matrix[i][j];
            matrix[i%2][j]=matrix[(i-1)%2][j]+x;
            if(j>0) {
                matrix[i%2][j]=min(matrix[i%2][j],matrix[(i-1)%2][j-1]+x);
            }
            if(j<n-1) {
                matrix[i%2][j]=min(matrix[i%2][j],matrix[(i-1)%2][j+1]+x);
            }
            if(i==n-1) {
                ans=min(ans,matrix[i%2][j]);
            }
        }
    }
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<vector<int> > v(n,vector<int>(n));
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            cin>>v[i][j];
        }
    }
    cout<<minFallingPathSum(v)<<endl;
}