#include <bits/stdc++.h>
using namespace std;

int longestIncreasingPath(vector<vector<int> >& matrix) {
    int n=matrix.size();
    int m=matrix[0].size();
    vector<vector<int> > dp(n,vector<int>(m,0));
    queue<pair<int,int> > q;
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            for(int k=0;k<=1;k++) {
                for(int l=-1;l<=1;l+=2) {
                    int x=i;
                    int y=j;
                    k==0?y+=l:x+=l;
                    if(x>=0&&x<n&&y>=0&&y<m&&matrix[x][y]>matrix[i][j]) {
                        dp[x][y]++;
                    }
                }
            }
        }
    }
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            if(dp[i][j]==0) {
                q.push(make_pair(i,j));
            }
        }
    }
    int ans=0;
    while(!q.empty()) {
        ans++;
        int sz=q.size();
        for(int k=0;k<sz;k++) {
            pair<int,int> p1=q.front();
            q.pop();
            for(int i=0;i<=1;i++) {
                for(int j=-1;j<=1;j+=2) {
                    int x=p1.first;
                    int y=p1.second;
                    i==0?y+=j:x+=j;
                    if(x>=0&&x<n&&y>=0&&y<m&&matrix[p1.first][p1.second]<matrix[x][y]) {
                        if(--dp[x][y]==0) {
                            q.push(make_pair(x,y));
                        }
                    }
                }
            }
        }
    }
    return ans;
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
    cout<<longestIncreasingPath(v)<<endl;
}