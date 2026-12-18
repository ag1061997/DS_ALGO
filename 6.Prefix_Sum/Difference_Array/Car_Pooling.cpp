#include <bits/stdc++.h>
using namespace std;

bool carPooling(vector<vector<int> >& trips, int capacity) {
    vector<int> dp(1001,0);
    for(int i=0;i<trips.size();i++) {
        dp[trips[i][1]]+=trips[i][0];
        dp[trips[i][2]]-=trips[i][0];
    }
    int s=0;
    for(int i=0;i<=1000;i++) {
        s+=dp[i];
        if(s>capacity) {
            return false;
        }
    }
    return true;
}

int main() {
    int n,c;
    cin>>n>>c;
    vector<vector<int> > v(n,vector<int>(3));
    for(int i=0;i<n;i++) {
        cin>>v[i][0]>>v[i][1]>>v[i][2];
    }
    cout<<carPooling(v,c)<<endl;
}