#include <bits/stdc++.h>
using namespace std;

string removeDuplicateLetters(string s) {
    vector<int> v(26,-1);
    vector<int> ans(26,-1);
    stack<char> st;
    string s2="";
    int n=s.size();
    for(int i=n-1;i>=0;i--) {
        if(v[s[i]-'a']==-1) {
            v[s[i]-'a']=i;
        }
    }
    for(int i=0;i<n;i++) {
        if(ans[s[i]-'a']!=-1) {
            continue;
        }
        while(!st.empty()&&st.top()>s[i]&&v[st.top()-'a']>i) {
            ans[st.top()-'a']=-1;
            st.pop();
        }
        ans[s[i]-'a']=i;
        st.push(s[i]);
    }
    while(!st.empty()) {
        s2=st.top()+s2;
        st.pop();
    }
    return s2;
}

int main() {
    string s;
    cin>>s;
    cout<<removeDuplicateLetters(s)<<endl;
}