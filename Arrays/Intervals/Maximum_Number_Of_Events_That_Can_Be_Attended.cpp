#include <bits/stdc++.h>
using namespace std;

int maxEvents(vector<vector<int> >& events) {
    int n=events.size();
    int x=0;
    for(int i=0;i<n;i++) {
        x=max(x,events[i][1]);
    }
    priority_queue<int,vector<int>,greater<int> > pq;
    sort(events.begin(),events.end());
    int ans=0;
    int i=0;
    for(int j=1;j<=x;j++) {
        while(i<n&&events[i][0]==j) {
            pq.push(events[i][1]);
            i++;
        }
        while(!pq.empty()&&pq.top()<j) {
            pq.pop();
        }
        if(!pq.empty()) {
            pq.pop();
            ans++;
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
    cout<<maxEvents(v)<<endl;
}