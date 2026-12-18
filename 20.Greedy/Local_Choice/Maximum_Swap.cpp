#include <bits/stdc++.h>
using namespace std;

int maximumSwap(int num) {
    string s=to_string(num);
    for(int i=0;i<s.size();i++) {
        int j=i+1;
        int idx=i;
        while(j<s.size()) {
            if(s[j]>=s[idx]) {
                idx=j;
            }
            j++;
        }
        if(s[i]!=s[idx]) {
            swap(s[i],s[idx]);
            break;
        }
    }
    return stoi(s);
}

int main() {
    int n;
    cin>>n;
    cout<<maximumSwap(n)<<endl;
}