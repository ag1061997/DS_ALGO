#include <bits/stdc++.h>
using namespace std;

double myPow(double x, int n) {
    if (x==0.0) {
        return x;
    }
    if(n==0) {
        return 1.0;
    }
    double c=x;
    double ans=1.0;
    if(n<0) {
        c=1/x;
        if(n==INT_MIN) {
            n++;
            ans=1/x;
        }
        n=abs(n);
    }
    while(n!=0) {
        if(n&1) {
            ans*=c;
        }
        n=n/2;
        c=c*c;
    }
    return ans;
}

int main() {
    double x;
    int n;
    cin>>x>>n;
    cout<<myPow(x,n)<<endl;
}