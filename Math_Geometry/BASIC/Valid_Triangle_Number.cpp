#include <bits/stdc++.h>
using namespace std;

int triangleNumber(vector<int>& nums) {
    int n=nums.size();
    if(n<3) {
        return 0;
    }
    sort(nums.begin(),nums.end());
    int ans=0;
    for(int i=0;i<n-2;i++) {
        int j=i+1;
        int k=i+2;
        while(k<n) {
            if(nums[k]-nums[j]>=nums[i]) {
                j++;
                if(j==k) {
                    k++;
                }
            } else {
                ans+=(k-j);
                k++;
            }
        }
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
    cout<<triangleNumber(v)<<endl;
}