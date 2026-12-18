#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

bool checkSubarraySum(vector<int>& nums, int k) {
    int n=nums.size();
    if(n<2) {
        return false;
    }
    if(k==1) {
        return true;
    }
    for(int i=1;i<n;i++) {
        nums[i]+=nums[i-1];
    }
    for(int i=0;i<n;i++) {
        nums[i]%=k;
    }
    unordered_set<int> st;
    st.insert(0);
    for(int j=1;j<n;j++) {
        if(st.find(nums[j])!=st.end()) {
            return true;
        }
        st.insert(nums[j-1]);
    }
    return false;
}

int main() {
    int n,k;
    cin>>n>>k;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<checkSubarraySum(v,k)<<endl;
}