#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> generateMatrix(int n) {
    vector<vector<int>> matrix(n, vector<int>(n, 0));
    int top = 0, bottom = n - 1, left = 0, right = n - 1;
    int num = 1;

    while (num <= n * n) {
        for (int col = left; col <= right; col++) {
            matrix[top][col] = num++;
        }
        top++;

        for (int row = top; row <= bottom; row++) {
            matrix[row][right] = num++;
        }
        right--;

        for (int col = right; col >= left; col--) {
            matrix[bottom][col] = num++;
        }
        bottom--;

        for (int row = bottom; row >= top; row--) {
            matrix[row][left] = num++;
        }
        left++;
    }

    return matrix;  
}

int main() {
    int n;
    cin>>n;
    vector<vector<int> > ans=generateMatrix(n);
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}