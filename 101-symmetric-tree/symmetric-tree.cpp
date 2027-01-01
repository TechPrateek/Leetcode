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

    bool isSymmetric(TreeNode* root) {
        if(root==NULL){
            return true;
        }
        return help(root->left,root->right);
    }
    bool help(TreeNode* left , TreeNode* right){
        if(left==NULL||right==NULL){
            if(left==right) return true;
            else return false;
        }
        if(left->val != right->val){
            return false;
        }
        return help(left->left,right->right)&& help(right->left,left->right);//rootleftright&&root rightleft
    }
};