#include <bits/stdc++.h>
using namespace std;

class TrieNode {
    public:
        vector<TrieNode*> v;
        bool isEnd;
        TrieNode() {
            isEnd=false;
            for(int i=0;i<26;i++) {
                v.push_back(nullptr);
            }
        }
};

void build(TrieNode* cur,string &s) {
    for(int i=0;i<s.size();i++) {
        if(cur->v[s[i]-'a']==nullptr) {
            cur->v[s[i]-'a']=new TrieNode();
        }
        cur=cur->v[s[i]-'a'];
    }
    cur->isEnd=true;
}

void find(TrieNode* cur, vector<vector<string> > &ans, string &s, string t, int idx,int &c) {
    if(cur->isEnd==true) {
        int x=0;
        for(int j=c;j<idx;j++) {
            ans[j].push_back(t);
            if(ans[j].size()==3) {
                x++;
            }
        }
        c+=x;
    }
    if(idx>=s.size()&&c==s.size()) {
        return;
    }
    for(int i=0;i<26;i++) {
        if(cur->v[i]!=nullptr) {
            if(((char)('a'+i))==s[idx]&&idx==t.size()) {
                find(cur->v[i],ans,s,t+s[idx],idx+1,c);
            } else if (c<idx) {
                find(cur->v[i],ans,s,t+((char)('a'+i)),idx,c);
            }
        }
    }
}

vector<vector<string> > suggestedProducts(vector<string>& products, string searchWord) {
    int n=searchWord.size();
    vector<vector<string> > ans(n);
    TrieNode* root=new TrieNode();
    for(int i=0;i<products.size();i++) {
        build(root,products[i]);
    }
    int c=0;
    find(root, ans, searchWord, "", 0, c);
    return ans;
}

int main() {
    int n;
    string s;
    cin>>n>>s;
    vector<string> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<vector<string> > ans=suggestedProducts(v,s);
    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}