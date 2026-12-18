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

void deleteNode(ListNode* node) {
    node->val=node->next->val;
    node->next=node->next->next;
}

int main() {
    ListNode* h=new ListNode(1);
    h->next=new ListNode(2);
    h->next->next=new ListNode(3);

    deleteNode(h->next);
    while(h!=nullptr) {
        cout<<h->val<<" ";
        h=h->next;
    }
    cout<<endl;
}