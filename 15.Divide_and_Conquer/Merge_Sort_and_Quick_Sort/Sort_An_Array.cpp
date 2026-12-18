#include <bits/stdc++.h>
using namespace std;

vector<int> sortArray(vector<int>& nums) {
    sort(nums.begin(),nums.end());
    return nums;    
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<int> ans=sortArray(v);
    for(int i=0;i<n;i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}