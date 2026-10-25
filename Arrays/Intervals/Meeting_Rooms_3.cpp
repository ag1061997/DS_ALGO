#include <bits/stdc++.h>
using namespace std;

int mostBooked(int n, vector<vector<int> >& meetings) {
    int m=meetings.size();
    vector<int> ans(n,0);
    stable_sort(meetings.begin(),meetings.end(),
                    [](const vector<int>& a, const vector<int>& b) { return a[0] < b[0]; });
    priority_queue<pair<long long,int>, vector<pair<long long,int> >, greater<pair<long long,int> > > pq;
    priority_queue<int,vector<int>, greater<int> > pq2;
    for(int i=0;i<n;i++) {
        pq2.push(i);
    }
    for(int j=0;j<m;j++) {
        long long start=meetings[j][0];
        long long end=meetings[j][1];
        while(!pq.empty()&&pq.top().first<=start) {
            pair<long long,int> p1=pq.top();
            pq.pop();
            pq2.push(p1.second);
        }
        if(!pq2.empty()) {
            int idx=pq2.top();
            pq2.pop();
            ans[idx]++;
            pq.push(make_pair(end,idx));
        } else {
            pair<long long,int> p1=pq.top();
            pq.pop();
            ans[p1.second]++;
            long long x1=p1.first+(end-start);
            pq.push(make_pair(x1,p1.second));
        }
    }
    int ans2=-1;
    int c=-1;
    for(int i=0;i<n;i++) {
        if(ans[i]>c) {
            ans2=i;
            c=ans[i];
        }
    }
    return ans2;
}

int main() {
    int n,m;
    cin>>n>>m;
    vector<vector<int> > v(m,vector<int>(2));
    for(int i=0;i<m;i++) {
        cin>>v[i][0]>>v[i][1];
    }
    cout<<mostBooked(n,v)<<endl;
}