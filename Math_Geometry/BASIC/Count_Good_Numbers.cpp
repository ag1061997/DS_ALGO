#include <bits/stdc++.h>
using namespace std;

long long find(long long x,long long c) {
    if(c==0) {
        return 1;
    }
    long long n=find(x,c/2);
    if(c%2==0) {
        return (n*n)%1000000007;
    } else {
        return (((n*n)%1000000007)*x)%1000000007;
    }
}

int countGoodNumbers(long long n) {
    long long c1=(n+1)/2;
    long long c2=n-c1;
    return (find(5,c1)*find(4,c2))%1000000007;  
}

int main() {
    long long n;
    cin>>n;
    cout<<countGoodNumbers(n)<<endl;
}