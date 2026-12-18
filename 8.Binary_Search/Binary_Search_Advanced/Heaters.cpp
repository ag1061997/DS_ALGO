#include <bits/stdc++.h>
using namespace std;

int findRadius(vector<int>& houses, vector<int>& heaters) {
    sort(houses.begin(),houses.end());
    sort(heaters.begin(),heaters.end());
    int n=houses.size();
    int m=heaters.size();
    int j=0;
    int i=0;
    int ans=INT_MIN;
    while(i<n) {
        while(j<m-1&&abs(houses[i]-heaters[j])>=abs(houses[i]-heaters[j+1])) {
            j++;
        }
        ans=max(ans,abs(houses[i]-heaters[j]));
        i++;
    }
    return ans;
}

int main() {
    int m,n;
    cin>>m>>n;
    vector<int> v(m);
    vector<int> v2(n);
    for(int i=0;i<m;i++) {
        cin>>v[i];
    }
    for(int i=0;i<n;i++) {
        cin>>v2[i];
    }
    cout<<findRadius(v,v2)<<endl;
}