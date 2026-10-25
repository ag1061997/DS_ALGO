#include <bits/stdc++.h>
using namespace std;

bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int n=matrix.size();
    int m=matrix[0].size();
    int l=0;
    int r=m-1;
    while(l<n&&r>=0) {
        if(matrix[l][r]==target) {
            return true;
        } else if(matrix[l][r]>target) {
            r--;
        } else {
            l++;
        }
    }
    return false;
}

int main() {
    int n,m,t;
    cin>>n>>m>>t;
    vector<vector<int> > v(n,vector<int>(m));
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cin>>v[i][j];
        }
    }
    cout<<searchMatrix(v,t)<<endl;
}