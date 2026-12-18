#include <bits/stdc++.h>
using namespace std;

int maxDistance(vector<int>& position, int m) {
    int n=position.size();
    sort(position.begin(),position.end());
    int l=1;
    int r=position[n-1]-position[0];
    int ans=0;
    while(l<=r) {
        int m1=l+(r-l)/2;
        int c1=1;
        int i=0;
        for(int j=1;j<n;j++) {
            if(position[j]-position[i]>=m1) {
                c1++;
                i=j;
            }
        }
        if(c1>=m) {
            ans=m1;
            l=m1+1;
        } else {
            r=m1-1;
        }
    }
    return ans;
}

int main() {
    int n,m;
    cin>>n>>m;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<maxDistance(v,m)<<endl;
}