#include <bits/stdc++.h>
using namespace std;

bool isValidSudoku(vector<vector<char>>& board) {
    for(int i=0;i<9;i++) {
        vector<bool> vis(9,0);
        for(int j=0;j<9;j++) {
            if(board[i][j]!='.') {
                if(vis[board[i][j]-'1']==0) {
                    vis[board[i][j]-'1']=1;
                } else {
                    return false;
                }
            }
        }
    }

    for(int i=0;i<9;i++) {
        vector<bool> vis(9,0);
        for(int j=0;j<9;j++) {
            if(board[j][i]!='.') {
                if(vis[board[j][i]-'1']==0) {
                    vis[board[j][i]-'1']=1;
                } else {
                    return false;
                }
            }
        }
    }

    for(int i=0;i<9;i++) {
        vector<bool> vis(9,0);
        int l=(i%3)*3;
        int r=(i/3)*3;
        for(int j=0;j<9;j++) {
            int x=l+(j%3);
            int y=r+(j/3);
            if(board[x][y]!='.') {
                if(vis[board[x][y]-'1']==0) {
                    vis[board[x][y]-'1']=1;
                } else {
                    return false;
                }
            }
        }
    }
    return true;
}

int main() {
    vector<vector<char> > v(9,vector<char>(9));
    for(int i=0;i<9;i++) {
        for(int j=0;j<9;j++) {
            cin>>v[i][j];
        }
    }
    cout<<isValidSudoku(v)<<endl;
}