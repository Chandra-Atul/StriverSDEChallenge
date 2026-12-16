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
    unordered_map<int,int>mp;

    bool flag1 = false;
    bool flag2 = false;

    void solve(TreeNode* root, int x, int y){
        queue<TreeNode*>q;
        q.push(root);
      

        mp[root->val] = 0;
        int cnt = 1;
        while(!q.empty()){
            int size = q.size();
           
            for(int i=0;i<size;i++){
                flag1 = false;
                flag2 = false;
                TreeNode* temp = q.front();
                q.pop();
                if(temp->left){
                    mp[temp->left->val] = cnt;
                    if(temp->left->val == x || temp->left->val == y)    flag1 = true;  
                    q.push(temp->left);
                }
                if(temp->right){
                    mp[temp->right->val] = cnt;
                    if(temp->right->val == x  || temp->right->val == y) flag2 = true;
                    q.push(temp->right);
                }

                if(flag1 && flag2)   return;
            }

            cnt++;
        }
    }
    bool isCousins(TreeNode* root, int x, int y) {
        solve(root, x, y);

        if(flag1 && flag2)  return false;
        for(auto it: mp){
            cout << it.first <<" "<<it.second << endl;
        }
        if(mp[x] == mp[y] && mp[x] != 1){
            return true;
        }


        return false;
    }
};