#include <bits/stdc++.h>
using namespace std;

int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
    int n=grid.size();
    if(grid[0][0]==1||grid[n-1][n-1]==1) {
        return -1;
    }
    queue<pair<int,int> > q;
    q.push(make_pair(0,0));
    grid[0][0]=1;
    while(!q.empty()) {
        pair<int,int> p=q.front();
        int x=p.first;
        int y=p.second;
        q.pop();
        for(int i=-1;i<=1;i++) {
            for(int j=-1;j<=1;j++) {
                if(i!=0||j!=0) {
                    if(x+i>=0&&x+i<n&&y+j>=0&&y+j<n&&grid[x+i][y+j]==0) {
                        grid[x+i][y+j]=grid[x][y]+1;
                        q.push(make_pair(x+i,y+j));
                    }
                }
            }
        }
    }
    if(grid[n-1][n-1]>0) {
        return grid[n-1][n-1];
    }
    return -1;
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
    cout<<shortestPathBinaryMatrix(v)<<endl;
}