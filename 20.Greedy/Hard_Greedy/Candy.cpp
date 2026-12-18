#include <bits/stdc++.h>
using namespace std;

int candy(vector<int>& ratings) {
    int n=ratings.size();
    vector<int> l(n,1);
    vector<int> r(n,1);
    for(int i=1;i<n;i++) {
        if(ratings[i]>ratings[i-1]) {
            l[i]=l[i-1]+1;
        } else {
            l[i]=1;
        }
    }
    for(int i=n-2;i>=0;i--) {
        if(ratings[i]>ratings[i+1]) {
            r[i]=r[i+1]+1;
        } else {
            r[i]=1;
        }
    }
    int ans=0;
    for(int i=0;i<n;i++) {
        ans+=max(l[i],r[i]);
    }
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<candy(v)<<endl;
}