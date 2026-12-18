#include <bits/stdc++.h>
using namespace std;

class ListNode {
    public:
        int val;
        ListNode* next;
        ListNode(int val) {
            this->val=val;
            this->next=nullptr;
        }
};

ListNode* mergeAdjacent(ListNode* l1, ListNode* l2) {
    if(l1==nullptr) {
        return l2; 
    } else if(l2==nullptr) {
        return l1;
    }
    ListNode* ans=nullptr;
    ListNode* prev=nullptr;
    while(l1!=nullptr&&l2!=nullptr) {
        ListNode* cur=nullptr;
        if(l1->val<=l2->val) {
            cur=l1;
            l1=l1->next;
        } else {
            cur=l2;
            l2=l2->next;
        }
        if(prev==nullptr) {
            ans=cur;
            prev=cur;
        } else {
            prev->next=cur;
            prev=prev->next;
        }
    }
    prev->next=l1!=nullptr?l1:l2;
    return ans;
}

ListNode* mergeKLists(vector<ListNode*>& lists) {
    if(lists.size()==0) {
        return nullptr;
    }
    int sz=lists.size();
    while(sz>1) {
        int i=0;
        for(int j=0;j<sz;j+=2) {
            if(j==sz-1) {
                lists[i]=lists[j];
            } else {
                lists[i]=mergeAdjacent(lists[j],lists[j+1]);
            }
            i++;
        }
        sz=i;
    }
    return lists[0];
}

int main() {
    ListNode* h1=new ListNode(1);
    h1->next=new ListNode(4);
    ListNode* h2=new ListNode(1);
    h2->next=new ListNode(3);
    vector<ListNode*> v={h1,h2};
    ListNode* ans=mergeKLists(v);
    while(ans!=nullptr) {
        cout<<ans->val<<" ";
        ans=ans->next;
    }
    cout<<endl;
}