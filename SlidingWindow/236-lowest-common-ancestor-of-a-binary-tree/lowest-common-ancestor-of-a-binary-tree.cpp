/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void solve(TreeNode* root, TreeNode* p, vector<int>&path){
        // base case
        if(root == NULL)    return;

        path.push_back(root->val);

        if(root == p)   return;


        solve(root->left, p, path);
        if(path.back() == p->val)   return;

        solve(root->right, p, path);
        if(path.back() == p->val)   return;

        path.pop_back();

    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<int>path1, path2;
        solve(root, p, path1);
        solve(root, q, path2);


        for(auto it: path1){
            cout << it <<" ";
        }

        cout << endl;

        for(auto it: path2){
            cout << it <<" ";
        }

        cout << endl;
        int i=path1.size()-1;
        int val = -1;
        bool found = false;
        while(i>=0){
            for(int j=path2.size()-1;j>=0;j--){
                if(path1[i] == path2[j]){
                    val = path1[i];
                    found = true;
                    break;
                }
            }

            if(found)   break;
            i--;
        }

        return new TreeNode(val);
    }
};