#include <bits/stdc++.h>
using namespace std;

bool compa(const vector<int> &x,const vector<int> &y) {
    if(x[0]==y[0]) {
        return x[1]>y[1];
    }
    return x[0]<y[0];
}

int maxEnvelopes(vector<vector<int> >& envelopes) {
    sort(envelopes.begin(),envelopes.end(),compa);
    vector<vector<int> > v;
    for(int i=0;i<envelopes.size();i++) {
        int l=0;
        int r=v.size();
        while(l<r) {
            int m=l+(r-l)/2;
            if(v[m][0]<envelopes[i][0]&&v[m][1]<envelopes[i][1]) {
                l=m+1;
            } else {
                r=m;
            }
        }
        if(l==v.size()) {
            v.push_back(envelopes[i]);
        } else {
            v[l][0]=envelopes[i][0];
            v[l][1]=envelopes[i][1];
        }
    } 
    return v.size(); 
}

int main() {
    int n;
    cin>>n;
    vector<vector<int> > v(n, vector<int>(2));
    for(int i=0;i<n;i++) {
        cin>>v[i][0]>>v[i][1];
    }
    cout<<maxEnvelopes(v)<<endl;
}