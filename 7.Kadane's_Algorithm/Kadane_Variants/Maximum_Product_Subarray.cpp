#include <bits/stdc++.h>
using namespace std;

int maxProduct(vector<int>& nums) {
    int n=nums.size();
    int ans=INT_MIN;
    for(int i=0;i<n;i++) {
        ans=max(ans,nums[i]);
    }
    int x1=1;
    int x2=1;
    int x3=1;
    for(int i=0;i<n;i++) {
        if(nums[i]==0) {
            x1=1;
            x2=1;
            x3=1;
        } else if(nums[i]<0) {
            x2*=nums[i];
            if(x2>0) {
                x1=x2;
                ans=max(ans,x2);
            } else {
                x1=1;
                if (x3>0) {
                    x3=x2;
                } else {
                    ans=max(ans,x2/x3);
                }
                ans=max(ans,x2);
            }
        } else {
            x1*=nums[i];
            x2*=nums[i];
            ans=max(ans,max(x1,x2));
            if(x3<0&&x2<0) {
                ans=max(ans,x2/x3);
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
    cout<<maxProduct(v)<<endl;
}