#include <bits/stdc++.h>
using namespace std;

vector<int> shuffle(vector<int>& nums, int n) {
    int x=1001;
    for(int i=0;i<n;i++) {
        nums[2*i]+=(nums[i]%x)*x;
        nums[2*i+1]+=(nums[n+i]%x)*x;
    }
    for(int i=0;i<2*n;i++) {
        nums[i]=nums[i]/x;
    }
    return nums;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<int> ans=shuffle(v,n/2);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}