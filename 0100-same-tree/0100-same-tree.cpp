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
    //root left right
    void preorder(TreeNode* root,vector<long long>&ans){
        if(root==NULL){
            ans.push_back(LLONG_MIN);
            return  ;
        }   
        ans.push_back(root->val);
        
        preorder(root->left,ans);
        preorder(root->right,ans);
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<long long>ans;
        vector<long long>arr;
        preorder(p,ans);
        preorder(q,arr);
        return arr==ans;


    }
};