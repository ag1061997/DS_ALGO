#include <bits/stdc++.h>
using namespace std;

int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
    int n=gas.size();
    if(n==1) {
        return gas[0]>=cost[0]?0:-1;
    }
    int c=gas[0];
    c-=cost[0];
    int i=1;
    while(c<0&&i<n) {
        c=gas[i];
        c-=cost[i];
        i++;
    }
    if(c<0) {
        return -1;
    }
    int start=i-1;
    i=i%n;
    int f=0;
    while(i!=start) {
        c+=gas[i];
        c-=cost[i];
        if(c<0) {
            while(start!=i&&c<0) {
                c-=gas[start];
                c+=cost[start];
                start=(start+1)%n;
            }
            if(c<0) {
                if(f==1) {
                    return -1;
                }
                i++;
                while(c<0&&i<n) {
                    c=gas[i];
                    c-=cost[i];
                    i++;
                }
                if(c<0) {
                    return -1;
                }
                start=i-1;
                i=i%n;
            } else {
                i=(i+1)%n;
            }
        } else {
            i=(i+1)%n;
        }
        if(i==0) {
            f=1;
        }
    }
    return start;
}

int main() {
    int n;
    cin>>n;
    vector<int> v(n);
    vector<int> v2(n);
    for(int i=0;i<n;i++) {
        cin>>v[i];
    }
    for(int i=0;i<n;i++) {
        cin>>v2[i];
    }
    cout<<canCompleteCircuit(v,v2)<<endl;
}