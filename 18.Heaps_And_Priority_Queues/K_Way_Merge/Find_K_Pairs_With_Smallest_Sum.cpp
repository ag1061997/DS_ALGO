#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
    vector<vector<int> > ans;
    int n=nums1.size();
    int m=nums2.size();
    priority_queue<vector<int>, vector<vector<int> >, greater<vector<int> > > pq;
    for(int i=0;i<min(k,n);i++) {
        pq.push({nums1[i]+nums2[0],i,0});
    }
    while(!pq.empty()&&ans.size()<k) {
        vector<int> t=pq.top();
        pq.pop();
        ans.push_back({nums1[t[1]],nums2[t[2]]});
        if(t[2]+1<m) {
            pq.push({nums1[t[1]]+nums2[t[2]+1],t[1],t[2]+1});
        }
    }
    return ans;
}

int main() {
    int n,m,k;
    cin>>n>>m>>k;
    vector<int> v(n);
    vector<int> v2(m);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    for(int i=0;i<m;i++) {
        cin>>v2[i];
    }
    vector<vector<int> > ans=kSmallestPairs(v,v2,k);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i][0]<<" "<<ans[i][1]<<endl;
    }
}