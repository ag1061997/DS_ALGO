#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

struct compare {
    bool operator()(const pair<int,string> &a, const pair<int,string> &b) const {
        if(a.first==b.first) {
            return a.second<b.second;
        }
        return a.first>b.first;
    }
};

vector<string> topKFrequent(vector<string>& words, int k) {
    unordered_map<string,int> mp;
    for(int i=0;i<words.size();i++) {
        mp[words[i]]++;
    }
    priority_queue<pair<int,string>, vector<pair<int,string> >, compare > pq;
    for(unordered_map<string,int>::iterator it=mp.begin();it!=mp.end();it++) {
        if(k>pq.size()) {
            pq.push(make_pair(it->second,it->first));
        } else {
            if(pq.top().first<it->second||(pq.top().first==it->second&&pq.top().second>it->first)) {
                pq.pop();
                pq.push(make_pair(it->second,it->first));
            }
        }
    }
    vector<string> ans;
    while(!pq.empty()) {
        ans.push_back(pq.top().second);
        pq.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main() {
    int n,k;
    cin>>n>>k;
    vector<string> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<string> ans=topKFrequent(v,k);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}