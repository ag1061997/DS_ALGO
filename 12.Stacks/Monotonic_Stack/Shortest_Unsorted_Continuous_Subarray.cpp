#include <bits/stdc++.h>
using namespace std;

int findUnsortedSubarray(vector<int>& nums) {
    int n=nums.size();
    int l=0;
    int r=-1;
    int mx=nums[0];
    int mn=nums[n-1];
    for(int i=1;i<n;i++) {
        if(nums[i]<mx) {
            r=i;
        } else {
            mx=nums[i];
        }
    } 
    if(r==-1) return 0;
    for(int i=n-2;i>=0;i--) {
        if(nums[i]>mn) {
            l=i;
        } else {
            mn=nums[i];
        }
    }
    return r-l+1;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<findUnsortedSubarray(v)<<endl;
}