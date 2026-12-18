#include <bits/stdc++.h>
using namespace std;

int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {
    int n=difficulty.size();
    int m=worker.size();
    vector<vector<int> > v;
    for(int i=0;i<n;i++) {
        v.push_back({difficulty[i],profit[i]});
    }
    sort(v.begin(),v.end());
    sort(worker.begin(),worker.end());
    int ans=0;
    int i=0;
    int s=0;
    for(int j=0;j<m;j++) {
        while(i<n&&v[i][0]<=worker[j]) {
            s=max(s,v[i][1]);
            i++;
        }
        ans+=s;
    }
    return ans;
}

int main() {
    int n,m;
    cin>>n>>m;
    vector<int> v(n);
    vector<int> v2(n);
    vector<int> v3(m);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    for(int i=0;i<n;i++) {
        cin>>v2[i];
    }
    for(int i=0;i<m;i++) {
        cin>>v3[i];
    }
    cout<<maxProfitAssignment(v,v2,v3)<<endl;
}