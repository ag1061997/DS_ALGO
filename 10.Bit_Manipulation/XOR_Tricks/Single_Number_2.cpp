#include <bits/stdc++.h>
using namespace std;

int singleNumber(vector<int>& nums) {
    int c1=0;
    int c2=0;
    int c3=0;
    for(int i=0;i<nums.size();i++) {
        if(nums[i]<0) {
            c1++;
        } else if (nums[i]>0) {
            c2++;
            nums[i]*=-1;
        } else {
            c3++;
        }
    }
    int x=1;
    if(c3%3>0) {
        return 0;
    } else if(c1%3>0) {
        x=-1;
    }
    vector<int> dp(32,0);
    for(int i=0;i<nums.size();i++) {
        int n=nums[i];
        int j=0;
        while(n!=0) {
            if(n%2) {
                dp[j]++;
            }
            n/=2;
            j++;
        }
    }
    for(int i=0;i<32;i++) {
        dp[i]=dp[i]%3;
    }
    int ans=0;
    int y1=1;
    for(int i=0;i<32;i++) {
        if(dp[i]>0) {
            ans+=y1;
        }
        y1*=2;
    }
    return ans*x;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<singleNumber(v)<<endl;
}