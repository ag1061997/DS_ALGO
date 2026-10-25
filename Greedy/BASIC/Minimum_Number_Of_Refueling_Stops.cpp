#include <bits/stdc++.h>
using namespace std;

int minRefuelStops(int target, int startFuel, vector<vector<int> >& stations) {
    priority_queue<int> pq;
    int n=stations.size();
    int ans=0;
    int c=startFuel;
    int i=0;
    while(c<target) {
        while(i<n&&c>=stations[i][0]) {
            pq.push(stations[i][1]);
            i++;
        }
        if(i<n) {
            while(!pq.empty()&&c<stations[i][0]) {
                c+=pq.top();
                pq.pop();
                ans++;
            }
            if(c<stations[i][0]) {
                return -1;
            }
        } else {
            while(!pq.empty()&&c<target) {
                c+=pq.top();
                pq.pop();
                ans++;
            }
            if(c<target) {
                return -1;
            }
        }
    }
    return ans;
}

int main() {
    int n,t,s;
    cin>>n>>t>>s;
    vector<vector<int> > v(n,vector<int>(2));
    for(int i=0;i<n;i++) {
        cin>>v[i][0]>>v[i][1];
    }
    cout<<minRefuelStops(t,s,v)<<endl;
}