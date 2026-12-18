#include <bits/stdc++.h>
using namespace std;

int trap(vector<int>& height) {
    int l=0;
    int r=height.size()-1;
    int lmx=0;
    int rmx=0;
    int ans=0;
    while(l<r) {
        if(height[l]<height[r]) {
            if(height[l]>=lmx) {
                lmx=height[l];
            } else {
                ans+=lmx-height[l];
            }
            l++;
        } else {
            if(height[r]>=rmx) {
                rmx=height[r];
            } else {
                ans+=rmx-height[r];
            }
            r--;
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
    cout<<trap(v)<<endl;
}