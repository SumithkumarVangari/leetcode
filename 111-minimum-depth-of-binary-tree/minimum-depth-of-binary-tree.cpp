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
      int mindep(TreeNode*root,int cnt,int&mini)
      {
        if(root==NULL)
        {
            return 0;
        }
        cnt++;
        if(root->left==NULL && root->right==NULL)
        {
            mini=min(mini,cnt);

        }
        mindep(root->left,cnt,mini);
        mindep(root->right,cnt,mini);
        return mini;
      }
    int minDepth(TreeNode* root) {
        int cnt=0,mini=INT_MAX;
        if(root==NULL) return 0;
        return  mindep(root,cnt,mini);
    }
};