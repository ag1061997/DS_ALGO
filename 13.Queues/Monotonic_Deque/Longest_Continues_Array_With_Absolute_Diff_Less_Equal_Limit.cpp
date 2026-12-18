#include <bits/stdc++.h>
using namespace std;

int longestSubarray(vector<int>& nums, int limit) {
    int n=nums.size();
    deque<int> l,r;
    int j=0;
    int ans=0;
    for(int i=0;i<n;i++) {
        while(!l.empty()&&nums[l.back()]>=nums[i]) {
            l.pop_back();
        }
        l.push_back(i);
        while(!r.empty()&&nums[r.back()]<=nums[i]) {
            r.pop_back();
        }
        r.push_back(i);
        while(nums[r.front()]-nums[l.front()]>limit) {
            j++;
            if(r.front()<j) {
                r.pop_front();
            }
            if(l.front()<j) {
                l.pop_front();
            }
        }
        ans=max(ans,i-j+1);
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
    cout<<longestSubarray(v,k)<<endl;
}