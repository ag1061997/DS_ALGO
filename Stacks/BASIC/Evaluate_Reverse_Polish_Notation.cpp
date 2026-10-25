#include <bits/stdc++.h>
using namespace std;

int evalRPN(vector<string>& tokens) {
    int k=0;
    for(int i=0;i<tokens.size();i++) {
        if(tokens[i]=="+") {
            k-=2;
            tokens[k]=to_string(stoi(tokens[k])+stoi(tokens[k+1]));
        } else if(tokens[i]=="-") {
            k-=2;
            tokens[k]=to_string(stoi(tokens[k])-stoi(tokens[k+1]));
        } else if(tokens[i]=="*") {
            k-=2;
            tokens[k]=to_string(stoi(tokens[k])*stoi(tokens[k+1]));
        } else if(tokens[i]=="/") {
            k-=2;
            tokens[k]=to_string(stoi(tokens[k])/stoi(tokens[k+1]));
        } else {
            tokens[k]=tokens[i];
        }
        k++;
    }
    return stoi(tokens[k-1]);
}

int main() {
    int n;
    cin>>n;
    vector<string> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    cout<<evalRPN(v)<<endl;
}