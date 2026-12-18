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

ListNode* oddEvenList(ListNode* head) {
    if(head==nullptr||head->next==nullptr) {
        return head;
    }
    ListNode* h1=head;
    ListNode* h2=head->next;
    ListNode* cur1=h1;
    ListNode* cur2=h2;
    while(cur2!=nullptr) {
        if(cur2->next!=nullptr) {
            cur1->next=cur2->next;
            cur1=cur1->next;
            if(cur1->next!=nullptr) {
                cur2->next=cur1->next;
                cur2=cur2->next;
            } else {
                cur2->next=nullptr;
                cur2=cur2->next;
            }
        } else {
            cur2=cur2->next;
        }
    }
    cur1->next=h2;
    return h1;
}

int main() {
    ListNode* h=new ListNode(1);
    h->next=new ListNode(2);
    h->next->next=new ListNode(3);
    h->next->next->next=new ListNode(4);
    h->next->next->next->next=new ListNode(5);

    ListNode* ans=oddEvenList(h);
    while(ans!=nullptr) {
        cout<<ans->val<<" ";
        ans=ans->next;
    }
    cout<<endl;
}