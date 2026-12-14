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
    int maxDiameter=0;
    int heightInEdges(TreeNode* node) {
        if (node==nullptr) {
            return -1;
        }
        int lh =heightInEdges(node->left);
        int rh =heightInEdges(node->right);
        maxDiameter=max(maxDiameter, lh + rh + 2);
        return 1 + max(lh, rh);
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        heightInEdges(root);
        return maxDiameter;
    }
};