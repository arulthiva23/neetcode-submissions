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
    unordered_map<int, int> inorderIndexMap;
    int preorderIndex = 0;

    TreeNode* build(const vector<int>& preorder, int inLeft, int inRight){
        if (inLeft>inRight) return nullptr;

        int rootVal = preorder[preorderIndex++];
        TreeNode* root = new TreeNode(rootVal);

        int mid = inorderIndexMap[rootVal];

        root->left = build(preorder, inLeft ,mid-1);
        root->right = build(preorder, mid+1, inRight);
        return root;
    }



public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i=0; i<inorder.size();i++){
            inorderIndexMap[inorder[i]] = i;
        }
        return build(preorder, 0, inorder.size()-1);
    }
};
