#include <bits/stdc++.h>
using namespace std;

vector<int> findClosestElements(vector<int>& arr, int k, int x) {
    int idx=(int)(lower_bound(arr.begin(),arr.end(),x)-arr.begin());
    if(idx<0) {
        idx=0;
    } else if(idx>=arr.size()) {
        idx=arr.size()-1;
    } else if (arr[idx]!=x){
        if(idx>0&&(abs(arr[idx]-x)>=abs(x-arr[idx-1]))) {
            idx--;
        }
    }
    int n=arr.size();
    int i=idx-1;
    int j=idx+1;
    while(k>1) {
        k--;
        if(i>=0&&j<n) {
            if(abs(x-arr[i])<=abs(arr[j]-x)) {
                i--;
            } else {
                j++;
            }
        } else if(i<0) {
            j++;
        } else {
            i--;
        }
    }
    vector<int> ans;
    for(int x=i+1;x<j;x++) {
        ans.push_back(arr[x]);
    }
    return ans;
}

int main() {
    int n,k,x;
    cin>>n>>k>>x;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<int> ans=findClosestElements(v,k,x);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}