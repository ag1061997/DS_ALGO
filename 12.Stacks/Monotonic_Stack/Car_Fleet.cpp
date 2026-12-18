#include <bits/stdc++.h>
using namespace std;

int carFleet(int target, vector<int>& position, vector<int>& speed) {
    int n=position.size();
    vector<pair<int,int> > v;
    for(int i=0;i<n;i++) {
        v.push_back(make_pair(position[i],speed[i]));
    }
    sort(v.begin(),v.end());
    int ans=1;
    int i=n-2;
    double time=(double)(target-v[n-1].first)/(double)v[n-1].second;
    while(i>=0) {
        double x=(double)(target-v[i].first)/(double)v[i].second;
        if(x>time) {
            ans++;
            time=x;
        }
        i--;
    }
    return ans;
}

int main() {
    int n,t;
    cin>>n>>t;
    vector<int> v(n);
    vector<int> v2(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    for(int i=0;i<n;i++) {
        cin>>v2[i];
    }
    cout<<carFleet(t,v,v2)<<endl;
}