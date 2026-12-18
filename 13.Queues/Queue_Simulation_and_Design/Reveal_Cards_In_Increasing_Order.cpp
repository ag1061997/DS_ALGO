#include <bits/stdc++.h>
using namespace std;

vector<int> deckRevealedIncreasing(vector<int>& deck) {
    sort(deck.begin(),deck.end());
    queue<int> q;
    int n=deck.size();
    for(int i=0;i<n;i++) {
        q.push(i);
    }
    vector<int> ans(n);
    for(int i=0;i<n;i++) {
        ans[q.front()]=deck[i];
        q.pop();
        if(!q.empty()) {
            q.push(q.front());
            q.pop();
        }
    }
    return ans;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    vector<int> ans=deckRevealedIncreasing(v);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}