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

ListNode* reverse2(ListNode* h) {
    ListNode* pre=nullptr;
    while(h!=nullptr) {
        ListNode* t=h->next;
        h->next=pre;
        pre=h;
        h=t;
    }
    return pre;
}

ListNode* reverseBetween(ListNode* head, int left, int right) {
    ListNode* pre=nullptr;
    ListNode* cur=head;
    while(left>1) {
        pre=cur;
        cur=cur->next;
        left--;
        right--;
    }
    ListNode* cur2=cur;
    while(right>1) {
        cur2=cur2->next;
        right--;
    }
    ListNode* temp=cur2->next;
    cur2->next=nullptr;
    ListNode* temp2=reverse2(cur);
    cur->next=temp;
    if(pre!=nullptr) {
        pre->next=temp2;
        return head;
    }
    return temp2;
}

int main() {
    int l,r;
    cin>>l>>r;
    ListNode* h=new ListNode(1);
    h->next=new ListNode(2);
    h->next->next=new ListNode(3);
    h->next->next->next=new ListNode(4);
    h->next->next->next->next=new ListNode(5);
    ListNode* ans=reverseBetween(h,l,r);
    while(ans!=nullptr) {
        cout<<ans->val<<" ";
        ans=ans->next;
    }
    cout<<endl;
}