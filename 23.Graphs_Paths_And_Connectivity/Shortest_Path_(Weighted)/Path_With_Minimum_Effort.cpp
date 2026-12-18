#include <bits/stdc++.h>
using namespace std;

int minimumEffortPath(vector<vector<int> >& heights) {
    int n=heights.size();
    int m=heights[0].size();
    vector<vector<int> > dp(n,vector<int>(m,INT_MAX));
    vector<vector<int> > dir={{0,0,-1,1},{1,-1,0,0}};
    priority_queue<vector<int>, vector<vector<int> >, greater<vector<int> > > pq;
    pq.push({0,0,0});
    dp[0][0]=0;
    while(!pq.empty()) {
        vector<int> p=pq.top();
        pq.pop();
        if(p[1]==n-1&&p[2]==m-1) {
            return p[0];
        }
        for(int i=0;i<4;i++) {
            int x=dir[0][i]+p[1];
            int y=dir[1][i]+p[2];
            if(x>=0&&x<n&&y>=0&&y<m&&(dp[x][y]>max(p[0],abs(heights[x][y]-heights[p[1]][p[2]])))) {
                dp[x][y]=max(p[0],abs(heights[x][y]-heights[p[1]][p[2]]));
                pq.push({dp[x][y],x,y});
            }
        }
    }
    return dp[n-1][m-1];
}

int main() {
    int n,m;
    cin>>n>>m;
    vector<vector<int> > v(n,vector<int>(m));
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            cin>>v[i][j];
        }
    }
    cout<<minimumEffortPath(v)<<endl;
}