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
     bool isValidBST(TreeNode* root,long minValue,long maxValue){
            if(root==nullptr)return true;
            if(root->val>=maxValue || root->val<=minValue)return false;
            return (isValidBST(root->left,minValue,root->val)&& isValidBST(root->right,root->val,maxValue));

        }
public:
    bool isValidBST(TreeNode* root) {
        return isValidBST(root,LONG_MIN,LONG_MAX);
        
    }
};