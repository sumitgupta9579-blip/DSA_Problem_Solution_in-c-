/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

    // Method -2 

     bool isInvertTree(TreeNode* p, TreeNode* q) {
        if(p == NULL and q == NULL) return true;
        if(p == NULL or q == NULL) return false;
        if(p->val != q->val) return false;
        return isInvertTree(p->left , q->right) and isInvertTree(p->right , q->left);
    }

    bool isSymmetric(TreeNode* root) {
        return isInvertTree(root->left , root->right);
    }

    // Method - 1

    // void invert(TreeNode* root){
    //     if(root == NULL) return ;
    //     TreeNode* temp = root->left;
    //     root->left = root->right;
    //     root->right = temp;
    //     invert(root->left);
    //     invert(root->right);
    // }
    //  bool isSameTree(TreeNode* p, TreeNode* q) {
    //     if(p == NULL and q == NULL) return true;
    //     if(p == NULL or q == NULL) return false;
    //     if(p->val != q->val) return false;
    //     return isSameTree(p->left , q->left) and isSameTree(p->right , q->right);
    // }
    // bool isSymmetric(TreeNode* root) {
    //     invert(root->right);
    //     return isSameTree(root->left , root->right);
    // }
};