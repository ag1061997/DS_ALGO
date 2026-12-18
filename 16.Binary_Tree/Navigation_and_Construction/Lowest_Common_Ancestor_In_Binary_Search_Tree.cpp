#include <bits/stdc++.h>
using namespace std;

class TreeNode {
    public:
        int val;
        TreeNode* left;
        TreeNode* right;
        TreeNode(int val) {
            this->val=val;
            this->left=nullptr;
            this->right=nullptr;
        }
};

TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    if(root->val==p->val) {
        return p;
    } else if(root->val==q->val) {
        return q;
    } else {
        if((p->val<root->val&&q->val>root->val)||(q->val<root->val&&p->val>root->val)) {
            return root;
        } else if(p->val<root->val){
            return lowestCommonAncestor(root->left,p,q);
        } else {
            return lowestCommonAncestor(root->right,p,q);
        }
    }
}

int main() {
    TreeNode* r=new TreeNode(2);
    r->left=new TreeNode(1);

    cout<<lowestCommonAncestor(r,r,r->left)->val<<endl;
}