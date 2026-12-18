#include <bits/stdc++.h>
using namespace std;

void find(vector<vector<int> >& graph, int n,vector<vector<int> > &ans,vector<int> &t, int idx) {
    if(idx==n-1) {
        t.push_back(idx);
        ans.push_back(t);
        return;
    }
    t.push_back(idx);
    for(int i=0;i<graph[idx].size();i++) {
        find(graph,n,ans,t,graph[idx][i]);
        t.pop_back();
    }
}

vector<vector<int>> allPathsSourceTarget(vector<vector<int> >& graph) {
    int n=graph.size();
    vector<vector<int> > ans;
    vector<int> t;
    find(graph,n,ans,t,0);
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<vector<int> > v(n);
    for(int i=0;i<n;i++) {
        int m;
        cin>>m;
        vector<int> t(m);
        for(int j=0;j<m;j++) {
            cin>>t[j];
        }
        v[i]=t;
    }
    vector<vector<int> > ans=allPathsSourceTarget(v);
    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}