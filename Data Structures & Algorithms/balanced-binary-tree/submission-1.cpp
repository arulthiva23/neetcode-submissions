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
private: 
    int getheight(TreeNode* node){
        if (node == nullptr){
            return 0;
        }

        int left_height = getheight(node->left);
        if(left_height == -1) return -1;
        int right_height = getheight(node->right);
        if (right_height == -1) return -1;

        if (std::abs(left_height - right_height)>1) return -1;

        return 1 + std::max(left_height,right_height);
    }
public:
    bool isBalanced(TreeNode* root) {
        return getheight(root) != -1;
    }   
};
