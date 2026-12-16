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
    bool flag = false;
    bool isIdentical(TreeNode* root1, TreeNode*  root2){
        // base case
        if(root1 == NULL && root2 == NULL)  return true;

        if(root1 == NULL)   return false;
        if(root2 == NULL)   return false;


        if(root1->val == root2->val){
            return isIdentical(root1->left, root2->left) && 
            isIdentical(root1->right, root2->right);
        }

        return false;
    }
    void helper(TreeNode* root, TreeNode* subRoot){
        // base case
        if(root == NULL)    return ;
        helper(root->left, subRoot);
        flag = flag || isIdentical(root, subRoot);
        helper(root->right, subRoot);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        helper(root, subRoot);

        return flag;
    }
};