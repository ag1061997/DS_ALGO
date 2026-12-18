#include <bits/stdc++.h>
using namespace std;

vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    int n=nums.size();
    vector<int> ans;
    deque<int> q;
    int j=0;
    while(j<k-1) {
        while(!q.empty()&&nums[q.front()]<=nums[j]) {
            q.pop_front();
        }
        if(q.empty()) {
            q.push_back(j);
        } else {
            while(nums[q.back()]<=nums[j]) {
                q.pop_back();
            }
            q.push_back(j);
        }
        j++;
    }
    while(j<n) {
        while(!q.empty()&&nums[q.front()]<=nums[j]) {
            q.pop_front();
        }
        if(q.empty()) {
            q.push_back(j);
        } else {
            while(nums[q.back()]<=nums[j]) {
                q.pop_back();
            }
            q.push_back(j);
        }
        ans.push_back(nums[q.front()]);
        if(j-q.front()+1>=k) {
            q.pop_front();
        }
        j++;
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
    vector<int> ans=maxSlidingWindow(v,k);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}