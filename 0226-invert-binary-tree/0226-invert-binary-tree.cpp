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

    TreeNode* invertTree(TreeNode* root) {
        if(root == NULL) return root;
       TreeNode* temp = root->left;
       root->left = invertTree(root->right);
       root->right = invertTree(temp);
       return root;
    }

    // Method -1

    // void invert(TreeNode* root){
    //     if(root == NULL) return ;
    //     TreeNode* temp = root->left;
    //     root->left = root->right;
    //     root->right = temp;
    //     invert(root->left);
    //     invert(root->right);
    // }

    // TreeNode* invertTree(TreeNode* root) {
    //     invert(root);
    //     return root;
    // }
};