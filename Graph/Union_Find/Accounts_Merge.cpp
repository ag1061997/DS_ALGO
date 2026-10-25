#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int find(vector<int> &parent,int x) {
    if(x!=parent[x]) {
        parent[x]=find(parent, parent[x]);
    }
    return parent[x];
}

void unite(int x,int y,vector<int> &parent, vector<int> &rank) {
    int x1=find(parent, x);
    int y1=find(parent, y);
    if(x1==y1) {
        return;
    }
    if(rank[x1]<rank[y1]) {
        parent[x1]=y1;
    } else if (rank[y1]<rank[x1]) {
        parent[y1]=x1;
    } else {
        parent[y1]=x1;
        rank[x1]++;
    }
}

vector<vector<string> > accountsMerge(vector<vector<string> >& accounts) {
    int n=accounts.size();
    vector<int> parent(n);
    vector<int> rank(n,0);
    for(int i=0;i<n;i++) {
        parent[i]=i;
    }
    unordered_map<string,int> mp;
    for(int i=0;i<n;i++) {
        for(int j=1;j<accounts[i].size();j++) {
            if(mp.find(accounts[i][j])==mp.end()) {
                mp[accounts[i][j]]=i;
            } else {
                unite(i,parent[mp[accounts[i][j]]], parent, rank);
            }
        }
    }
    unordered_map<int,vector<string> > mp2;
    for(unordered_map<string,int>::iterator it=mp.begin();it!=mp.end();it++) {
        mp2[find(parent,it->second)].push_back(it->first);
    }
    vector<vector<string> > ans;
    for(unordered_map<int,vector<string> >::iterator it=mp2.begin();it!=mp2.end();it++) {
        sort(it->second.begin(),it->second.end());
        it->second.insert(it->second.begin(),accounts[it->first][0]);
        ans.push_back(it->second);
    }
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<vector<string> > v(n);
    for(int i=0;i<n;i++) {
        int m;
        cin>>m;
        vector<string> t(m);
        for(int j=0;j<m;j++) {
            cin>>t[j];
        }
        v[i]=t;
    }
    vector<vector<string> > ans=accountsMerge(v);
    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}