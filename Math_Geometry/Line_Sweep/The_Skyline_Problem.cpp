#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

vector<vector<int>> getSkyline(vector<vector<int> >& buildings) {
    int n=buildings.size();
    priority_queue<int> pq;
    unordered_map<int,int> mp;
    vector<vector<int> > v;
    for(int i=0;i<n;i++) {
        v.push_back({buildings[i][0],0,buildings[i][2]});
        v.push_back({buildings[i][1],1,buildings[i][2]});
    }
    sort(v.begin(),v.end());
    int c=0;
    int n1=v.size();
    vector<vector<int> > ans;
    for(int i=0;i<n1;i++) {
        while(i<n1-1&&v[i][0]==v[i+1][0]) {
            if(v[i][1]==0) {
                pq.push(v[i][2]);
            } else {
                mp[v[i][2]]++;
                while(!pq.empty()&&mp.find(pq.top())!=mp.end()) {
                    mp[pq.top()]--;
                    if(mp[pq.top()]==0) {
                        mp.erase(pq.top());
                    }
                    pq.pop();
                }
            }
            i++;
        }
        if(v[i][1]==0) {
            pq.push(v[i][2]);
        } else {
            mp[v[i][2]]++;
            while(!pq.empty()&&mp.find(pq.top())!=mp.end()) {
                mp[pq.top()]--;
                if(mp[pq.top()]==0) {
                    mp.erase(pq.top());
                }
                pq.pop();
            }
        }
        if(pq.empty()) {
            c=0;
            ans.push_back({v[i][0],0});
        } else {
            if(c!=pq.top()) {
                c=pq.top();
                ans.push_back({v[i][0],c});
            }
        }
    }
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<vector<int> > v(n,vector<int>(3));
    for(int i=0;i<n;i++) {
        cin>>v[i][0]>>v[i][1]>>v[i][2];
    }
    vector<vector<int> > ans=getSkyline(v);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i][0]<<" "<<ans[i][1]<<endl;
    }
}