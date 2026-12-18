#include <bits/stdc++.h>
using namespace std;

int subarraysWithKDistinct(vector<int>& nums, int k) {
    int n=nums.size();
    vector<int> v1(n+1,0);
    vector<int> v2(n+1,0);
    int l1=0;
    int l2=0;
    int c1=0;
    int c2=0;
    int ans=0;
    for(int i=0;i<n;i++) {
        if(v1[nums[i]]==0) {
            c1++;
        }
        v1[nums[i]]++;

        if(v2[nums[i]]==0) {
            c2++;
        }
        v2[nums[i]]++;
        while(c1>k) {
            v1[nums[l1]]--;
            if(v1[nums[l1]]==0) {
                c1--;
            }
            l1++;
        }
        while(c2>k-1) {
            v2[nums[l2]]--;
            if(v2[nums[l2]]==0) {
                c2--;
            }
            l2++;
        }
        ans+=l2-l1;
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
    cout<<subarraysWithKDistinct(v,k)<<endl;
}