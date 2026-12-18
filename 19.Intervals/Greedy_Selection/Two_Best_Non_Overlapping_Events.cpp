#include <bits/stdc++.h>
using namespace std;

int maxTwoEvents(vector<vector<int> >& events) {
    int n=events.size();
    vector<vector<int> > v;
    for(int i=0;i<n;i++) {
        v.push_back({events[i][0],1,events[i][2]});
        v.push_back({events[i][1]+1,0,events[i][2]});
    }
    sort(v.begin(),v.end());
    int ans=0;
    int s=0;
    for(int i=0;i<v.size();i++) {
        if(v[i][1]==0) {
            s=max(s,v[i][2]);
        } else {
            ans=max(ans,v[i][2]+s);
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
    cout<<maxTwoEvents(v)<<endl;
}