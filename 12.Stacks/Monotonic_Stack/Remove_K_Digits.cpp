#include <bits/stdc++.h>
using namespace std;

string removeKdigits(string num, int k) {
    int n=num.size();
    int j=0;
    for(int i=0;i<n;i++) {
        while(j>0&&num[j-1]>num[i]&&k>0) {
            k--;
            j--;
        }
        if(j!=0||num[i]!='0') {
            num[j]=num[i];
            j++;
        }
    }
    while(k>0) {
        j--;
        k--;
    }
    if(j<=0) {
        return "0";
    }
    return num.substr(0,j);
}

int main() {
    string s;
    int k;
    cin>>s>>k;
    cout<<removeKdigits(s,k)<<endl;
}