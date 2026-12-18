#include <bits/stdc++.h>
using namespace std;

int minDays(vector<int>& bloomDay, int m, int k) {
    int l=INT_MAX;
    int r=1;
    for(int i=0;i<bloomDay.size();i++) {
        r=max(r,bloomDay[i]);
        l=min(l,bloomDay[i]);
    }
    int ans=-1;
    while(l<=r) {
        int m1=l+(r-l)/2;
        int c=0;
        int c2=0;
        for(int i=0;i<bloomDay.size();i++) {
            if(bloomDay[i]>m1) {
                c=0;
            } else {
                c++;
            }
            if(c==k) {
                c2++;
                c=0;
            }
        }
        if(c2>=m) {
            ans=m1;
            r=m1-1;
        } else {
            l=m1+1;
        }
    }
    return ans;
}

int main() {
    int n,m,k;
    cin>>n>>m>>k;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<minDays(v,m,k)<<endl;
}