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
int sum = 0;
    bool hasPathSum(TreeNode* root, int targetSum) {
        
        if(root == nullptr){
            return false;
        }
        targetSum -= root->val;
        if(root->left == nullptr && root->right == nullptr){
           return targetSum == 0;
        }

        
        bool leftside = hasPathSum(root->left, targetSum);
        bool  rightside = hasPathSum(root->right, targetSum);

        return leftside || rightside;
    }
};