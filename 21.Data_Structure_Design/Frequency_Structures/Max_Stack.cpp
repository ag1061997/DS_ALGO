#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

class MaxStack {
    vector<pair<int,int> > v;
    priority_queue<pair<int,int> > pq;
    unordered_set<int> st;
    int c=0;
    public:
        MaxStack() {}
        
        void push(int x) {
            v.push_back({x,c});
            pq.push({x,c});
            c++;
        }
        
        int pop() {
            while(st.find(v.back().second)!=st.end()) {
                v.pop_back();
            }
            pair<int,int> p = v.back();
            v.pop_back();
            st.insert(p.second);
            return p.first;
        }
        
        int top() {
            while(st.find(v.back().second)!=st.end()) {
                v.pop_back();
            }
            return v.back().first;
        }
        
        int peekMax() {
            while(st.find(pq.top().second)!=st.end()) {
                pq.pop();
            }
            return pq.top().first;
        }
        
        int popMax() {
            while(st.find(pq.top().second)!=st.end()) {
                pq.pop();
            }
            pair<int,int> p = pq.top();
            pq.pop();
            st.insert(p.second);
            return p.first;
        }
};

int main() {
    MaxStack st;
    st.push(5);
    st.push(1);
    st.push(5);
    cout<<st.top()<<endl;
    cout<<st.popMax()<<endl;
    cout<<st.top()<<endl;
    cout<<st.peekMax()<<endl;
    cout<<st.pop()<<endl;
    cout<<st.top()<<endl;
}