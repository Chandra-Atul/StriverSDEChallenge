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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        queue<pair<TreeNode*, pair<int, int>>>q;

        q.push({root, {0, 0}});
        vector<pair<int, pair<int, int>>>v;

        while(!q.empty()){
            int size = q.size();

            for(int i=0;i<size;i++){
                TreeNode* temp = q.front().first;
                int x = q.front().second.first;
                int y = q.front().second.second;
                v.push_back({temp->val, {x, y}});
                q.pop();

                if(temp->left){
                    q.push({temp->left, {x+1, y-1}});
                }
                if(temp->right){
                    q.push({temp->right, {x+1, y+1}});
                }
            }
        }

        // for(auto it: v){
        //     cout << it.first <<" "<<it.second << endl;
        // }
        
         sort(v.begin(), v.end(), [](const auto &a , const auto &b){
            if(a.second.second != b.second.second){
                return a.second.second < b.second.second;   // col
            }

            if(a.second.first != b.second.first){
                return a.second.first < b.second.first;   // level
            }

            return a.first < b.first;
        });

    vector<vector<int>>ans;

    int prev = INT_MIN;

        for(auto it: v){
            int val = it.first;
            int level = it.second.first;
            int col = it.second.second;

            if(prev != col){
                ans.push_back({});
                prev = col;
            }
            ans.back().push_back(val);
        }


    return ans;
    }
};