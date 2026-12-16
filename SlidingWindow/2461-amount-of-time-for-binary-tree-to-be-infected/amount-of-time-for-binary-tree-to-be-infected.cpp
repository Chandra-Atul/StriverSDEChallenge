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
    TreeNode* findNode(TreeNode* root, int target) {

    if(root == NULL)    return NULL;

    if(root->val == target) return root;

    if(root->left != NULL) {
        TreeNode* ans = findNode(root->left, target);
        if(ans != NULL) return ans;
    }

    return findNode(root->right, target);
}
    int amountOfTime(TreeNode* root, int start) {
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
        TreeNode* node = findNode(root, start);
        q.push(node);
        isVisited[node] = true;

        cout << "value of node->val is: "<<node->val << endl;
        int k = 0;
        while(!q.empty()){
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
                


            }
            k++;
        }

        return k-1;
    }
};