#include <bits/stdc++.h>
using namespace std;

int maxAbsoluteSum(vector<int>& nums) {
    int s1=0;
    int s2=0;
    int ans=0;
    for(int i=0;i<nums.size();i++) {
        s1+=nums[i];
        s2+=nums[i];
        ans=max(ans,max(abs(s1),abs(s2)));
        if(s1>0) {
            s1=0;
        }
        if(s2<0) {
            s2=0;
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
    cout<<maxAbsoluteSum(v)<<endl;
}