#include <bits/stdc++.h>
using namespace std;

int sumSubarrayMins(vector<int>& arr) {
    int n=arr.size();
    vector<long long> l(n,1);
    vector<long long> r(n,1);
    stack<int> pq;
    stack<int> pq2;
    pq.push(0);
    for(int i=1;i<n;i++) {
        int x=-1;
        while(!pq.empty()&&arr[pq.top()]>=arr[i]) {
            pq.pop();
        }
        if(!pq.empty()) {
            x=pq.top();
        }
        pq.push(i);
        l[i]=(long long) (i-x);
    }
    pq2.push(n-1);
    for(int i=n-2;i>=0;i--) {
        int x=n;
        while(!pq2.empty()&&arr[pq2.top()]>arr[i]) {
            pq2.pop();
        }
        if(!pq2.empty()) {
            x=pq2.top();
        }
        pq2.push(i);
        r[i]=(long long) (x-i);
    }
    long long ans=0;
    for(int i=0;i<n;i++) {
        ans=(ans+((l[i]*r[i])%1000000007)*((long long)arr[i])%1000000007)%1000000007;
    }
    return (int)ans;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<sumSubarrayMins(v)<<endl;
}