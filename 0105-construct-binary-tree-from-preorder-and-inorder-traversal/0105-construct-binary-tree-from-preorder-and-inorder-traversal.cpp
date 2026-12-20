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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        map<int,int>mpp;
        for(int i=0;i<inorder.size();i++)
            mpp[inorder[i]]=i;

        TreeNode* root=helper(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,mpp);
        return root;
       
    }

    TreeNode* helper(vector<int>& preorder,int prestart,int preEnd,vector<int>& inorder,int instart,int inEnd,map<int,int>&mpp){
        if(prestart>preEnd || instart>inEnd)return NULL;

        TreeNode* root=new TreeNode(preorder[prestart]);
        int inroot=mpp[root->val];
        int numsleft=inroot-instart;

        root->left=helper(preorder,prestart+1,prestart+numsleft,inorder,instart,inroot-1,mpp);
        root->right=helper(preorder,prestart+numsleft+1,preEnd,inorder,inroot+1,inEnd,mpp);
        return root;
    }

        
    
};