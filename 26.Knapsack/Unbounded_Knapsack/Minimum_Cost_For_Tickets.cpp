#include <bits/stdc++.h>
using namespace std;

int mincostTickets(vector<int>& days, vector<int>& costs) {
    int n=days.size();
    vector<int> dp(days[n-1]+1,0);
    int j=0;
    for(int i=1;i<=days[n-1];i++) {
        if(i<days[j]) {
            dp[i]=dp[i-1];
        } else {
            dp[i]=dp[i-1]+costs[0];
            if(i>=7) {
                dp[i]=min(dp[i],dp[i-7]+costs[1]);
            } else {
                dp[i]=min(dp[i],costs[1]);
            }
            if(i>=30) {
                dp[i]=min(dp[i],dp[i-30]+costs[2]);
            } else {
                dp[i]=min(dp[i],costs[2]);
            }
            j++;
        }
    }
    return dp[days[n-1]];
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    vector<int> v2(3);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cin>>v2[0]>>v2[1]>>v2[2];
    cout<<mincostTickets(v,v2)<<endl;
}