#include <bits/stdc++.h>
using namespace std;

int maxFrequency(vector<int>& nums, int k) {
    int n=nums.size();
    sort(nums.begin(),nums.end());
    int ans=1;
    int i=n-1;
    int j=n-2;
    int c=0;
    while(j>=0) {
        while(c+nums[i]-nums[j]>k) {
            int c1=nums[i]-nums[i-1];
            int c2=i-j-1;
            c=c-(c1*c2);
            i--;
        }
        c=c-nums[j]+nums[i];
        ans=max(ans,i-j+1);
        j--;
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
    cout<<maxFrequency(v,k)<<endl;
}