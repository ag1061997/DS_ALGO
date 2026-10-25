#include <bits/stdc++.h>
using namespace std;

vector<vector<int> > intervalIntersection(vector<vector<int> >& firstList, vector<vector<int> >& secondList) {
    int n=firstList.size();
    int m=secondList.size();
    vector<vector<int> > ans;
    if(n==0||m==0) {
        return ans;
    }
    int i=0;
    int j=0;
    while(i<n&&j<m) {
        if(firstList[i][0]>secondList[j][1]) {
            j++;
        } else if(firstList[i][1]<secondList[j][0]) {
            i++;
        } else {
            vector<int> t;
            t.push_back(max(firstList[i][0],secondList[j][0]));
            t.push_back(min(firstList[i][1],secondList[j][1]));
            ans.push_back(t);
            if(firstList[i][1]==secondList[j][1]) {
                i++;
                j++;
            } else if(firstList[i][1]<secondList[j][1]) {
                secondList[j][0]=firstList[i][1]+1;
                i++;
            } else {
                firstList[i][0]=secondList[j][1]+1;
                j++;
            }
        }
    }  
    return ans;
}

int main() {
    int n,m;
    cin>>n>>m;
    vector<vector<int> > v(n,vector<int>(2));
    vector<vector<int> > v2(m,vector<int>(2));
    for(int i=0;i<n;i++) {
        cin>>v[i][0]>>v[i][1];
    }
    for(int i=0;i<m;i++) {
        cin>>v2[i][0]>>v2[i][1];
    }
    vector<vector<int> > ans=intervalIntersection(v,v2);
    for(int i=0;i<ans.size();i++) {
        cout<<ans[i][0]<<" "<<ans[i][1]<<endl;
    }
}