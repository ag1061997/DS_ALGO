#include <bits/stdc++.h>
using namespace std;

int minAddToMakeValid(string s) {
    int ans=0;
    int c=0;
    for(int i=0;i<s.size();i++) {
        if(s[i]=='(') {
            c++;
        } else {
            c--;
        }
        if(c<0) {
            ans++;
            c=0;
        }
    }
    ans+=c;
    return ans;
}

int main() {
    string s;
    cin>>s;
    cout<<minAddToMakeValid(s)<<endl;
}