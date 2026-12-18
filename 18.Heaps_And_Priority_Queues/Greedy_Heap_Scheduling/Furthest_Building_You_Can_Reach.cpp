#include <bits/stdc++.h>
using namespace std;

int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
    int n=heights.size();
    priority_queue<int, vector<int>, greater<int> > pq;
    for(int i=1;i<n;i++) {
        if(heights[i]>heights[i-1]) {
            pq.push(heights[i]-heights[i-1]);
            if(ladders>0) {
                ladders--;
            } else if(pq.top()<=bricks) {
                bricks-=pq.top();
                pq.pop();
            } else {
                return i-1;
            }
        }
    }
    return n-1;
}

int main() {
    int n,x,y;
    cin>>n>>x>>y;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<furthestBuilding(v,x,y)<<endl;
}