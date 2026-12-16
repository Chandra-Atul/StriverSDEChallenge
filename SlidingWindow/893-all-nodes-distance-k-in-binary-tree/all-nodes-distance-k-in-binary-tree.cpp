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
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        queue<TreeNode*>q;
        q.push(root);
        map<TreeNode*, TreeNode*>mp;
        mp[root] = NULL;

        while(!q.empty()){
            TreeNode* temp = q.front();
            q.pop();

            if(temp->left){
                mp[temp->left] = temp;
                q.push(temp->left);
            }
            if(temp->right){
                mp[temp->right] = temp;
                q.push(temp->right);
            }
        }

        map<TreeNode*, bool>isVisited;

        q.push(target);
        isVisited[target] = true;
        
        while(k>0){
            int size = q.size();
            for(int i=0;i<size;i++){
                TreeNode* temp = q.front();
                q.pop();
                if(temp->left && isVisited[temp->left] == false){
                    q.push(temp->left);
                    isVisited[temp->left] = true;
                }
                if(temp->right && isVisited[temp->right] == false){
                    q.push(temp->right);
                    isVisited[temp->right] = true;
                }
                
                TreeNode* parent = mp[temp];
                if(parent != NULL && isVisited[parent] == false){
                    q.push(parent);
                    isVisited[parent] = true;
                }
                // need to handle root node scenario


            }
            k--;
        }

        vector<int>ans;
        while(!q.empty()){
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};