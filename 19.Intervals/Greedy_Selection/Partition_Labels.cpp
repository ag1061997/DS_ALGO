#include <bits/stdc++.h>
using namespace std;

vector<int> partitionLabels(string s) {
    vector<vector<int> > v(26,vector<int>(2));
    for(int i=0;i<26;i++) {
        v[i][0]=INT_MAX;
        v[i][1]=INT_MIN;
    } 
    for(int i=0;i<s.size();i++) {
        v[s[i]-'a'][0]=min(v[s[i]-'a'][0],i);
        v[s[i]-'a'][1]=i;
    }
    sort(v.begin(),v.end());
    vector<int> ans;
    int x=v[0][0];
    int y=v[0][1];
    for(int i=1;i<26;i++) {
        if(v[i][0]==INT_MAX) {
            break;
        }
        if(v[i][0]>y) {
            ans.push_back(y-x+1);
            x=v[i][0];
            y=v[i][1];
        } else {
            y=max(y,v[i][1]);
        }
    }
    ans.push_back(y-x+1);
    return ans;
}

int main() {
    string s;
    cin>>s;
    vector<int> ans=partitionLabels(s);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}