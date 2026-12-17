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
    vector<int> largestValues(TreeNode* root) {
        vector<int>ans;
        int maxi=INT_MIN;
        if(root==NULL) return ans;
        queue<TreeNode*>q;
        queue<TreeNode*>q1;
        q.push(root);
        while(!q.empty())
        {
            int n=q.size();
            maxi=INT_MIN;
            while(n!=0)
            {
                TreeNode*temp=q.front();
                maxi=max(maxi,temp->val);
                if(temp->left!=NULL) q1.push(temp->left);
                 if(temp->right!=NULL) q1.push(temp->right);
                 q.pop();
                 n--;
            }
            ans.push_back(maxi);
            while(!q1.empty())
            {
                q.push(q1.front());
                q1.pop();
            }
        }
        return ans;
    }
};