#include <bits/stdc++.h>
using namespace std;

int longestSubstring(string s, int k) {
    int c=0;
    vector<bool> v(26,false);
    for(int i=0;i<s.size();i++) {
        if(!v[s[i]-'a']) {
            c++;
            v[s[i]-'a']=true;
        }
    }
    int ans=0;
    for(int i=1;i<=c;i++) {
        vector<int> v2(26,0);
        int l=0;
        int un=0;
        int kcount=0;
        for(int r=0;r<s.size();r++) {
            if(v2[s[r]-'a']==0) {
                un++;
            }
            v2[s[r]-'a']++;
            if(v2[s[r]-'a']==k) {
                kcount++;
            }
            while(un>i) {
                if(v2[s[l]-'a']==k) {
                    kcount--;
                }
                v2[s[l]-'a']--;
                if(v2[s[l]-'a']==0) {
                    un--;
                }
                l++;
            }
            if(un==i&&kcount==i) {
                ans=max(ans,r-l+1);
            }
        }
    }
    return ans;
}

int main() {
    string s;
    int k;
    cin>>s>>k;
    cout<<longestSubstring(s,k)<<endl;
}