#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

class TrieNode {
    public:
        unordered_map<string,TrieNode*> mp;
        bool val;
        TrieNode() {
            this->val=false;
        }
};

void build(TrieNode* cur,string &s) {
    for(int i=1;i<s.size();i++) {
        string t="";
        while(i<s.size()&&s[i]!='/') {
            t+=s[i];
            i++;
        }
        if(cur->mp.find(t)==cur->mp.end()) {
            cur->mp[t]=new TrieNode();
        }
        cur=cur->mp[t];
    }
    cur->val=true;
}

bool find(TrieNode* cur,string &s) {
    for(int i=1;i<s.size();i++) {
        string t="";
        while(i<s.size()&&s[i]!='/') {
            t+=s[i];
            i++;
        }
        if(cur->mp[t]->val==true&&i<s.size()) {
            return false;
        }
        cur=cur->mp[t];
    }
    return true;
}

vector<string> removeSubfolders(vector<string>& folder) {
    TrieNode* root=new TrieNode();
    for(int i=0;i<folder.size();i++) {
        build(root,folder[i]);
    }
    vector<string> ans;
    for(int i=0;i<folder.size();i++) {
        if(find(root,folder[i])) {
            ans.push_back(folder[i]);
        }
    }
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<string> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<string> ans=removeSubfolders(v);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}