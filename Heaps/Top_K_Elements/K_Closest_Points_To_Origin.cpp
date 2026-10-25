#include <bits/stdc++.h>
using namespace std;

vector<vector<int> > kClosest(vector<vector<int> >& points, int k) {
    priority_queue<pair<int,vector<int> > > pq;
    for(int i=0;i<points.size();i++) {
        int x=points[i][0]*points[i][0]+points[i][1]*points[i][1];
        if(k>pq.size()) {
            pq.push(make_pair(x,points[i]));
        } else {
            if(x<pq.top().first) {
                pq.pop();
                pq.push(make_pair(x,points[i]));
            }
        }
    } 
    vector<vector<int> > ans;
    while(!pq.empty()) {
        ans.push_back(pq.top().second);
        pq.pop();
    }
    return ans;
}

int main() {
    int n,k;
    cin>>n>>k;
    vector<vector<int> > v(n,vector<int>(2));
    for(int i=0;i<n;i++) {
        cin>>v[i][0]>>v[i][1];
    }
    vector<vector<int> > ans=kClosest(v,k);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i][0]<<" "<<ans[i][1]<<endl;
    }
}