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
    TreeNode* markparents(TreeNode* root,unordered_map<TreeNode*,TreeNode*> &parentmap,int start){
        queue<TreeNode*>q;
        q.push(root);
        TreeNode* target=nullptr;
        while(!q.empty()){
            TreeNode* node=q.front();
            q.pop();
            if(node->val==start){
                target=node;
            }
            if(node->left){
                parentmap[node->left]=node;
                q.push(node->left);
            }
             if(node->right){
                parentmap[node->right]=node;
                q.push(node->right);
            }
        }
        return target;
    }
public:
    int amountOfTime(TreeNode* root, int start) {
        unordered_map<TreeNode*,TreeNode*>parentmap;
        TreeNode* target=markparents(root,parentmap,start);
        unordered_map<TreeNode*,bool>visited;
        queue<TreeNode*>q;
        q.push(target);
        visited[target]=true;
        int dist=0;
        while(!q.empty()){
            int size=q.size();
            int flag=0;
            
            for(int i=0;i<size;i++){
                TreeNode* curr=q.front();
                q.pop();
                if(curr->left && !visited[curr->left]){
                    flag=1;
                    q.push(curr->left);
                    visited[curr->left]=true;
                }
                if(curr->right && !visited[curr->right]){
                    flag=1;
                    q.push(curr->right);
                    visited[curr->right]=true;
                }
                if(parentmap[curr] && !visited[parentmap[curr]]){
                    flag=1;
                    q.push(parentmap[curr]);
                    visited[parentmap[curr]]=true;
                }
            }
            if(flag==1)dist++;
            //your code goes here
        }	
        return dist;
    }
    
    
   
};