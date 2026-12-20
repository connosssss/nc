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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(!root) return new TreeNode(val);
        search(root, val);
        return root;
    }

    void search(TreeNode* node, int val){
        
        bool left = val < node->val ? true : false;

        if(left){
            if(node->left) search(node->left, val);
            else{
                node->left = new TreeNode(val);
                return;
            }
        }
        else{
            if(node->right) search(node->right, val);
            else{
                node->right = new TreeNode(val);
                return;
            }
        }
    }
};