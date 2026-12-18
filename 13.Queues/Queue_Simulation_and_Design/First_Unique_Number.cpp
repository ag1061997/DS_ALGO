#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

class FirstUnique {
    unordered_map<int,int> mp;
    queue<int> q;
    public:
        FirstUnique(vector<int>& nums) {
            for(int i=0;i<nums.size();i++) {
                mp[nums[i]]++;
                if(mp[nums[i]]==1) {
                    q.push(nums[i]);
                }
            }
        }
        
        int showFirstUnique() {
            while(!q.empty()&&mp[q.front()]>1) {
                q.pop();
            }
            if(!q.empty()) {
                return q.front();
            }
            return -1;
        }
        
        void add(int value) {
            mp[value]++;
            if(mp[value]==1) {
                q.push(value);
            }
            while(!q.empty()&&mp[q.front()]>1) {
                q.pop();
            }
        }
};

int main() {
    vector<int> v={2,3,5};
    FirstUnique* h=new FirstUnique(v);
    cout<<h->showFirstUnique()<<endl;
    h->add(5);
    cout<<h->showFirstUnique()<<endl;
    h->add(2);
    cout<<h->showFirstUnique()<<endl;
    h->add(3);
    cout<<h->showFirstUnique()<<endl;
}