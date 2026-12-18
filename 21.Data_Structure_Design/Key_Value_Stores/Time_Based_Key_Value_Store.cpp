#include <bits/stdc++.h>
using namespace std;

class TimeMap {
    unordered_map<string,vector<int> > timeMap;
    unordered_map<string,vector<string> > valueMap;
    public:
        TimeMap() {}
        
        void set(string key, string value, int timestamp) {
            timeMap[key].push_back(timestamp);
            valueMap[key].push_back(value);
        }
        
        string get(string key, int timestamp) {
            if(timeMap.find(key)!=timeMap.end()) {
                int idx = (int)(upper_bound(timeMap[key].begin(),timeMap[key].end(), timestamp)-timeMap[key].begin());
                if(idx==0) {
                    return "";
                }
                return valueMap[key][idx-1];
            }
            return "";
        }
};

int main() {
    TimeMap* t=new TimeMap();
    t->set("foo","bar",1);
    cout<<t->get("foo",1)<<endl;
    cout<<t->get("foo",3)<<endl;
    t->set("foo","bar2",4);
    cout<<t->get("foo",4)<<endl;
}