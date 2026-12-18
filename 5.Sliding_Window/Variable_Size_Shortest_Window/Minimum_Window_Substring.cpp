#include <bits/stdc++.h>
using namespace std;

string minWindow(string s, string t) {
    int n=s.size();
    int m=t.size();
    if(m>n) {
        return "";
    }
    vector<int> v1(256,0);
    vector<int> v2(256,0);
    int x=-1;
    int ans=INT_MAX;
    for(int i=0;i<m;i++) {
        v1[(int)t[i]]++;
    }
    int k=0;
    for(int i=0;i<256;i++) {
        if(v1[i]>0) {
            k++;
        }
    }
    int c=0;
    int j=0;
    for(int i=0;i<n;i++) {
        v2[(int)s[i]]++;
        if(v1[(int)s[i]]>0&&v1[(int)s[i]]==v2[(int)s[i]]) {
            c++;
        }
        while(c==k) {
            if(ans>(i-j+1)) {
                ans=i-j+1;
                x=j;
            }
            v2[(int)s[j]]--;
            if(v1[(int)s[j]]>0&&v1[(int)s[j]]==(v2[(int)s[j]]+1)) {
                c--;
            }
            j++;
        }
    }
    if(x==-1) {
        return "";
    }
    return s.substr(x,ans);
}

int main() {
    string s,t;
    cin>>s>>t;
    cout<<minWindow(s,t)<<endl;
}