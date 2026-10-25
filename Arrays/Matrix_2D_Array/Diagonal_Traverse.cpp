#include <bits/stdc++.h>
using namespace std;

vector<int> findDiagonalOrder(vector<vector<int> >& mat) {
    vector<int> ans;
    int n=mat.size();
    int m=mat[0].size();
    int c=n*m;
    int i=0;
    int j=0;
    int f=0;
    while(c>0) {
        c--;
        ans.push_back(mat[i][j]);
        if(f==0) {
            i--;
            j++;
            if(i<0||j>=m) {
                f=1;
                if(j<m) {
                    i++;
                } else {
                    i+=2;
                    j--;
                }
            }
        } else {
            i++;
            j--;
            if(i>=n||j<0) {
                f=0;
                if(i<n) {
                    j++;
                } else {
                    j+=2;
                    i--;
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
    vector<int> ans=findDiagonalOrder(v);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}