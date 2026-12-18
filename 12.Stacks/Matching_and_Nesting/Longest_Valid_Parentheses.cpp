#include <bits/stdc++.h>
using namespace std;

int longestValidParentheses(string s) {
    int n=s.size();
    int x=0;
    int y=0;
    int ans=0;
    for(int i=0;i<n;i++) {
        if(s[i]=='(') {
            x++;
        } else {
            y++;
        }
        if(x==y) {
            ans=max(ans,x+y);
        } else if(y>x){
            x=0;
            y=0;
        }
    }
    x=0;
    y=0;
    for(int i=n-1;i>=0;i--) {
        if(s[i]=='(') {
            x++;
        } else {
            y++;
        }
        if(x==y) {
            ans=max(ans,x+y);
        } else if(x>y){
            x=0;
            y=0;
        }
    }
    return ans;
}

int main() {
    string s;
    cin>>s;
    cout<<longestValidParentheses(s)<<endl;
}