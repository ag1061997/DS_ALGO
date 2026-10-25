#include <bits/stdc++.h>
using namespace std;

int findDuplicate(vector<int>& nums) {
    int s=nums[0];
    int f=nums[nums[0]];
    while(s!=f) {
        s=nums[s];
        f=nums[nums[f]];
    }
    s=0;
    while(s!=f) {
        s=nums[s];
        f=nums[f];
    }
    return s;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<findDuplicate(v)<<endl;
}