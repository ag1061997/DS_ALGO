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

ListNode* rev(ListNode* h) {
    ListNode* pre=nullptr;
    ListNode* cur=h;
    while(cur!=nullptr) {
        ListNode* t=cur->next;
        cur->next=pre;
        pre=cur;
        cur=t;
    }
    return pre;
}

void reorderList(ListNode* head) {
    if(head==nullptr||head->next==nullptr||head->next->next==nullptr) {
        return;
    }
    ListNode* s=head;
    ListNode* f=head;
    while(f->next!=nullptr&&f->next->next!=nullptr) {
        f=f->next->next;
        s=s->next;
    }
    f=s->next;
    s->next=nullptr;
    f=rev(f);
    ListNode* pre=head;
    ListNode* cur=f;
    while(cur!=nullptr) {
        ListNode* t=pre->next;
        pre->next=cur;
        pre=cur;
        cur=t;
    }
}

int main() {
    ListNode* h=new ListNode(1);
    h->next=new ListNode(2);
    h->next->next=new ListNode(3);
    h->next->next->next=new ListNode(4);
    reorderList(h);
    while(h!=nullptr) {
        cout<<h->val<<" ";
        h=h->next;
    }
    cout<<endl;
}