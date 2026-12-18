#include <bits/stdc++.h>
using namespace std;

void reverseString(vector<char>& s) {
    int left = 0;
    int right = s.size() - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main() {
    int n;
    cin>>n;
    vector<char> v(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    reverseString(v);
    for(int i=0;i<n;i++) {
        cout<<v[i];
    }
    cout<<endl;
}