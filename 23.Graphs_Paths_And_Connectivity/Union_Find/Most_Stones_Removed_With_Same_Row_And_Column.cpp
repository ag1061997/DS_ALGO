#include <bits/stdc++.h>
using namespace std;

int find(vector<int> &par, int x) {
    if(x!=par[x]) {
        par[x]=find(par,par[x]);
    }
    return par[x];
}

void unite(vector<int> &par, vector<int> &rank,int x,int y) {
    int x1=find(par,x);
    int y1=find(par,y);
    if(x1==y1) {
        return;
    }
    if(rank[x1]<rank[y1]) {
        par[x1]=y1;
    } else if(rank[y1]<rank[x1]) {
        par[y1]=x1;
    } else {
        par[y1]=x1;
        rank[x1]++;
    }
}

int removeStones(vector<vector<int> >& stones) {
    int n=stones.size();
    vector<int> par(n,0);
    vector<int> rank(n,0);
    for(int i=0;i<n;i++) {
        par[i]=i;
    }  
    for(int i=0;i<n-1;i++) {
        for(int j=i+1;j<n;j++) {
            if(stones[i][0]==stones[j][0]||stones[i][1]==stones[j][1])
            {
                unite(par,rank,i,j);
            }
        }
    }
    int ans=n;
    for(int i=0;i<n;i++) {
        if(par[i]==i) {
            ans--;
        }
    }
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<vector<int> > v(n,vector<int>(2));
    for(int i=0;i<n;i++) {
        cin>>v[i][0]>>v[i][1];
    }
    cout<<removeStones(v)<<endl;
}