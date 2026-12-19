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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        queue<TreeNode*>q;
        queue<TreeNode*>q1;
        vector<int>temp;
        int cnt=1;
        if(root==NULL) return {};
      

        vector<vector<int>>ans;
        q.push(root);
         while(!q.empty())
         {
            int n=q.size();
            while(n!=0)
            {
                TreeNode*curr=q.front();
                temp.push_back(curr->val);
                if(curr->left) q1.push(curr->left);
                 if(curr->right) q1.push(curr->right);
                 n--;
                 q.pop();
            }
            while(!q1.empty())
            {
                q.push(q1.front());
                q1.pop();
            }
           if(cnt%2==0)
           {
            reverse(temp.begin(),temp.end());
            ans.push_back(temp);
           }
           else
        {
        ans.push_back(temp);
        }
         temp.clear();
         cnt++;
         }
      return ans;
    }
};