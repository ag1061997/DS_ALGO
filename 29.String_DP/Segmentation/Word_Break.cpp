#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

class Trie {
    public:
        vector<Trie*> v;
        bool val;
        Trie() {
            val=false;
            for(int i=0;i<26;i++) {
                v.push_back(nullptr);
            }
        }
};

void addWord(Trie* root,string &s) {
    Trie* cur=root;
    for(int i=0;i<s.size();i++) {
        if(cur->v[s[i]-'a']==nullptr) {
            cur->v[s[i]-'a']=new Trie();
        }
        cur=cur->v[s[i]-'a'];
    }
    cur->val=true;
}

bool wordBreak(string s, vector<string>& wordDict) {
    Trie* root=new Trie();
    for(int i=0;i<wordDict.size();i++) {
        addWord(root,wordDict[i]);
    }
    int n=s.size();
    vector<bool> dp(n+1,false);
    dp[0]=true;
    for(int i=0;i<n;i++) {
        if(!dp[i]) {
            continue;
        }
        Trie* cur=root;
        for(int j=i;j<n;j++) {
            if(cur->v[s[j]-'a']==nullptr) {
                break;
            }
            cur=cur->v[s[j]-'a'];
            if(cur->val==true) {
                dp[j+1]=true;
            }
        }
    }
    return dp[n];
}

int main() {
    int n;
    string s;
    cin>>n>>s;
    vector<string> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<wordBreak(s,v)<<endl;
}