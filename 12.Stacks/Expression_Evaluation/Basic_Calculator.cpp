#include <bits/stdc++.h>
using namespace std;

int calculate(string s) {
    int ans=0;
    stack<string> st;
    int n=s.size();
    int j=0;
    string t="";
    while(j<n) {
        if(s[j]>='0'&&s[j]<='9') {
            t=t+s[j];
        } else {
            if(t!="") {
                if(!st.empty()&&st.top()=="-") {
                    st.pop();
                    st.push("+");
                    st.push(to_string(stoi(t)*-1));
                } else {
                    st.push(t);
                }
                t="";
            }
            if(s[j]=='('||s[j]=='+'||s[j]=='-') {
                st.push(s.substr(j,1));
            } else if(s[j]==')') {
                while(true) {
                    string x=st.top();
                    int y=stoi(x);
                    st.pop();
                    if(st.top()=="+") {
                        st.pop();
                        if(st.top()!="(") {
                            y+=stoi(st.top());
                            st.pop();
                        }
                        st.push(to_string(y));
                    } else {
                        st.pop();
                        if(!st.empty()&&st.top()=="-") {
                            st.pop();
                            st.push("+");
                            st.push(to_string(y*-1));
                        } else {
                            st.push(to_string(y));
                        }
                        break;
                    }
                }
            }
        }
        j++;
    }
    if(t!="") {
        if(!st.empty()&&st.top()=="-") {
            st.pop();
            st.push("+");
            st.push(to_string(stoi(t)*-1));
        } else {
            st.push(to_string(stoi(t)));
        }
    }
    while(st.size()>1) {
        int x=stoi(st.top());
        st.pop();
        st.pop();
        if(!st.empty()) {
            x+=stoi(st.top());
            st.pop();
        }
        st.push(to_string(x));
    }
    return stoi(st.top());
}

int main() {
    string s;
    cin>>s;
    cout<<calculate(s)<<endl;
}