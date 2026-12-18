#include <bits/stdc++.h>
using namespace std;

vector<int> nextGreaterElements(vector<int>& nums) {
    int n=nums.size();
    int m1=-1;
    int c=INT_MIN;
    for(int i=0;i<n;i++) {
        if(nums[i]>c) {
            m1=i;
            c=nums[i];
        }
    }
    int i=(m1-1+n)%n;
    int k=m1;
    vector<int> ans(n,-1);
    while(i!=m1) {
        while(k!=m1&&nums[k]<=nums[i]) {
            k=(k+1)%n;
        }
        if(nums[i]<nums[k]) {
            ans[i]=nums[k];
            k=(k-1+n)%n;
            nums[k]=nums[i];
        }
        i=(i-1+n)%n;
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
    vector<int> ans=nextGreaterElements(v);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}