#include <bits/stdc++.h>
using namespace std;

void wallsAndGates(vector<vector<int>>& rooms) {
    int n=rooms.size();
    int m=rooms[0].size();
    queue<pair<int,int> > q;
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++) {
            if(rooms[i][j]==0) {
                q.push(make_pair(i,j));
            }
        }
    }
    int c=0;
    while(!q.empty()) {
        int t=q.size();
        c++;
        for(int i=0;i<t;i++) {
            pair<int,int> p=q.front();
            q.pop();
            for(int j=-1;j<=1;j+=2) {
                for(int k=-1;k<=1;k+=2) {
                    int x=p.first;
                    int y=p.second;
                    if(k==-1) {
                        x=x+j;
                    } else {
                        y=y+j;
                    }
                    if(x>=0&&x<n&&y>=0&&y<m&&rooms[x][y]==INT_MAX) {
                        rooms[x][y]=c;
                        q.push(make_pair(x,y));
                    }
                }
            }
        }
    }
}

int main() {
    int m,n;
    cin>>m>>n;
    vector<vector<int> > v(m,vector<int>(n));
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cin>>v[i][j];
        }
    }
    wallsAndGates(v);
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
}