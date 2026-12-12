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
    bool isSameTree(TreeNode* q, TreeNode* p) {
        if (!q && !p) return true;
        if (!q || !p) return false;
        if (q->val != p->val) return false;
        return isSameTree(q->left, p->left) && isSameTree(q->right, p->right);
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        
        if (!root && !subRoot) return true;
        if (!root || !subRoot) return false;

        if (root->val == subRoot->val) {
            if (isSameTree(root, subRoot)) return 1;
        }
        return isSubtree(root->left, subRoot) || 
                isSubtree(root->right, subRoot);            
    }
};
