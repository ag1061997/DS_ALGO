#include <bits/stdc++.h>
using namespace std;

int shipWithinDays(vector<int>& weights, int days) {
    int n=weights.size();
    int l=0;
    int r=0;
    for(int i=0;i<n;i++) {
        l=max(l,weights[i]);
        r+=weights[i];
    }
    int ans=INT_MAX;
    while(l<=r) {
        int m=l+(r-l)/2;
        int c=1;
        int s=weights[0];
        for(int i=1;i<n;i++) {
            s+=weights[i];
            if(s>m) {
                c++;
                s=weights[i];
            }
        }
        if(c>days) {
            l=m+1;
        } else {
            ans=min(ans,m);
            r=m-1;
        }
    }
    return ans;
}

int main() {
    int n,d;
    cin>>n>>d;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<shipWithinDays(v,d)<<endl;
}