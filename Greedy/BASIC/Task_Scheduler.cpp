#include <bits/stdc++.h>
using namespace std;

int leastInterval(vector<char>& tasks, int n) {
    int m=tasks.size();
    int ans=0;
    if(n==0) {
        return m;
    } 
    vector<int> v(26,0);
    for(int i=0;i<m;i++) {
        v[tasks[i]-'A']++;
    }
    sort(v.begin(),v.end());
    while(v[25]!=0) {
        int n1=n;
        v[25]--;
        ans++;
        int j=24;
        while(n1>0&&j>=0&&v[j]>0) {
            n1--;
            v[j]--;
            j--;
            ans++;
        }
        sort(v.begin(),v.end());
        if(v[25]!=0) {
            ans+=n1;
        }
    }
    return ans;
}

int main() {
    int m,n;
    cin>>m>>n;
    vector<char> v(m);
    for(int i=0;i<m;i++) {
        cin>>v[i];
    }
    cout<<leastInterval(v,n)<<endl;
}