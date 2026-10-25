#include <bits/stdc++.h>
using namespace std;

int partitionArray(vector<int>& nums, int k) {
    sort(nums.begin(),nums.end());
    int n=nums.size();
    int i=0;
    int j=1;
    int ans=1;
    while(j<n) {
        if(nums[j]-nums[i]>k) {
            ans++;
            i=j;
        }
        j++;
    }   
    return ans;
}

int main() {
    int n,k;
    cin>>n>>k;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<partitionArray(v,k)<<endl;
}