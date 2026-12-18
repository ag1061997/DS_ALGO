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

int find(TreeNode* root,int & ans) {
    if(root==nullptr) {
        return 0;
    }
    int l=find(root->left,ans);
    int r=find(root->right,ans);
    if(ans<l+r+root->val) {
        ans=l+r+root->val;
    }
    return max(0,max(l,r)+root->val);
}

int maxPathSum(TreeNode* root) {
    int ans=INT_MIN;
    find(root,ans);
    return ans;
}

int main() {
    TreeNode* t=new TreeNode(1);
    t->left=new TreeNode(2);
    t->right=new TreeNode(3);
    cout<<maxPathSum(t)<<endl;
}