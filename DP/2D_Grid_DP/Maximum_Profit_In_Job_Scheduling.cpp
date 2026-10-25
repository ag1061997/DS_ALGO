#include <bits/stdc++.h>
using namespace std;

int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
    int n=startTime.size();
    vector<vector<int> > v(n,vector<int>(3));
    vector<int> dp(n+1,0);
    for(int i=0;i<n;i++) {
        v[i]={endTime[i],startTime[i],profit[i]};
    }
    sort(v.begin(),v.end());
    int ans=0;
    for(int i=1;i<=n;i++) {
        int start=v[i-1][1];
        int pro=v[i-1][2];
        int l=0;
        int r=i-1;
        int j=0;
        while(l<r) {
            int m=l+(r-l)/2;
            if(v[m][0]<=start) {
                j=m+1;
                l=m+1;
            } else {
                r=m;
            }
        }
        dp[i]=max(dp[i-1],pro+dp[j]);
    }
    return dp[n];
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    vector<int> v2(n);
    vector<int> v3(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    for(int i=0;i<n;i++) {
        cin>>v2[i];
    }
    for(int i=0;i<n;i++) {
        cin>>v3[i];
    }
    cout<<jobScheduling(v,v2,v3)<<endl;
}