#include <bits/stdc++.h>
using namespace std;

int lengthOfLIS(vector<int>& nums) {
    vector<int> v;
    for(int i=0;i<nums.size();i++) {
        int l=0;int r=v.size();
        while(l<r) {
            int m=l+(r-l)/2;
            if(v[m]<nums[i]) {
                l=m+1;
            } else {
                r=m;
            }
        }
        if(l==v.size()) {
            v.push_back(nums[i]);
        } else {
            v[l]=nums[i];
        }
    }  
    return v.size();
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<lengthOfLIS(v)<<endl;
}