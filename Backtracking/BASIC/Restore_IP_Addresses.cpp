#include <bits/stdc++.h>
using namespace std;

void find(string &s,int &n,vector<string> &ans, int c,string t,int l,int r) {
    if(c>3||r>=n||(t.size()>0&&t[0]=='.')) {
        return;
    }
    if(s[l]=='0'&&r>l) {
        return;
    }
    if(stoi(s.substr(l,r-l+1))>255) {
        return;
    }
    if(c==3&&r==n-1) {
        ans.push_back(t+s[r]);
        return;
    }
    find(s,n,ans,c,t+s[r],l,r+1);
    find(s,n,ans,c+1,t+s[r]+'.',r+1,r+1);
}

vector<string> restoreIpAddresses(string &s) {
    vector<string> ans;
    if(s.length()<4) {
        return ans;
    }
    int c=0;
    int n=s.size();
    string t="";
    find(s,n,ans,c,t,0,0);
    return ans;    
}

int main() {
    string s;
    cin>>s;
    vector<string> ans=restoreIpAddresses(s);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<endl;
    }
}