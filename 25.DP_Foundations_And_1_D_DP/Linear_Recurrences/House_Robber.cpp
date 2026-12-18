#include <bits/stdc++.h>
using namespace std;

int rob(vector<int>& nums) {
    int x=nums[0];
    int y=0;
    for(int i=1;i<nums.size();i++) {
        int t=y+nums[i];
        y=max(x,y);
        x=t;
    }
    return max(x,y);
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<rob(v)<<endl;
}