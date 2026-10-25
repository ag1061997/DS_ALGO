#include <bits/stdc++.h>
#include <unordered_set>
#include <unordered_map>
using namespace std;

int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
    if(source==target) {
        return 0;
    }
    int n=routes.size();
    unordered_map<int,vector<int> > mp;
    for(int i=0;i<n;i++) {
        for(int j=0;j<routes[i].size();j++) {
            mp[routes[i][j]].push_back(i);
        }
    }
    int c=0;
    vector<bool> vis(n,0);
    unordered_set<int> st;
    queue<int> q;
    q.push(source);
    st.insert(source);
    while(!q.empty()) {
        c++;
        int sz=q.size();
        for(int k=0;k<sz;k++) {
            int x=q.front();
            q.pop();
            for(int i=0;i<mp[x].size();i++) {
                if(vis[mp[x][i]]==0) {
                    int r=mp[x][i];
                    vis[r]=1;
                    for(int j=0;j<routes[r].size();j++) {
                        if(target==routes[r][j]) {
                            return c;
                        }
                        if(st.find(routes[r][j])==st.end()) {
                            q.push(routes[r][j]);
                            st.insert(routes[r][j]);
                        }
                    }
                }
            }
        }
    }
    return -1;
}

int main() {
    int n,s,t;
    cin>>n>>s>>t;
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
    cout<<numBusesToDestination(v,s,t)<<endl;
}