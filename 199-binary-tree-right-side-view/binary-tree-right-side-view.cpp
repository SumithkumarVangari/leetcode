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
    vector<int> rightSideView(TreeNode* root) {
        if(root==NULL) return {};
        int ans=0;
        vector<int>result;
        queue<TreeNode*>q;
        queue<TreeNode*>q1;
        q.push(root);
        while(!q.empty())
        {
            int n=q.size();
            while(n!=0)
            {
                TreeNode*temp=q.front();
                ans=temp->val;
                if(temp->left) q1.push(temp->left);
                if(temp->right) q1.push(temp->right);
                n--;
                q.pop();
            }
            while(!q1.empty())
            {
                q.push(q1.front());
                q1.pop();
            }
             result.push_back(ans);
        }
        return result;
    }
};