#include <bits/stdc++.h>
using namespace std;

int connectSticks(vector<int>& sticks) {
    int n=sticks.size();
    priority_queue<int,vector<int>,greater<int> > pq;
    for(int i=0;i<n;i++) {
        pq.push(sticks[i]);
    }   
    int ans=0;
    while(pq.size()>1) {
        int x=pq.top();
        pq.pop();
        int y=pq.top();
        pq.pop();
        pq.push(x+y);
        ans+=x+y;
    }
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<connectSticks(v)<<endl;
}