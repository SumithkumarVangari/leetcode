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
    int findBottomLeftValue(TreeNode* root) {
        int ans=0;
        queue<TreeNode*>q;
        queue<TreeNode*>q1;
        q.push(root);
        while(!q.empty())
        {
            int n=q.size();
            int k=0;
            while(n!=0)
            {
                TreeNode*curr=q.front();
                if(curr->left) q1.push(curr->left);
                 if(curr->right) q1.push(curr->right);
                 if(k==0)
                 {
                    ans=curr->val;
                    k++;
                 }
                 n--;
                 q.pop();
            }
            while(!q1.empty())
            {
                q.push(q1.front());
                q1.pop();
            }
        }
        return ans;
    }
};