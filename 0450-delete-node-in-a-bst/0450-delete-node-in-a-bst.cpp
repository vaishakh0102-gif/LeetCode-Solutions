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
    TreeNode* helper(TreeNode* cur) {
        if (cur->left == nullptr) {
            return cur->right;
        }
        if (cur->right == nullptr) {
            return cur->left;
        }

        TreeNode* temp = cur->left;
        while (temp->right) {
            temp = temp->right;
        }
        temp->right = cur->right;
        return cur->left;
    }
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root == nullptr) return nullptr;
        if (root->val == key) {
            return helper(root);
        }

        TreeNode* cur = root;
        while (cur) {
            if (key < cur->val) {
                if (cur->left && cur->left->val == key) {
                    TreeNode* toDelete = cur->left;
                    cur->left = helper(cur->left);
                    delete toDelete;
                    break;
                }
                cur = cur->left;
            } else {
                if (cur->right && cur->right->val == key) {
                    TreeNode* toDelete = cur->right;
                    cur->right = helper(cur->right);
                    delete toDelete;
                    break;
                }
                cur = cur->right;
            }
        }
        return root;
        
    }
};