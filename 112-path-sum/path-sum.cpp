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
     int target(TreeNode*root,int sum,int&targetSum,int&status)
     {
         if(root==NULL)
         {
            return 0;
         }
         sum+=root->val;
         if(root->left==NULL && root->right==NULL)
         {
            if(sum==targetSum)
            {
                status=1;
            }
         }
         target(root->left,sum,targetSum,status);
         target(root->right,sum,targetSum,status);
        return status;
     }
    bool hasPathSum(TreeNode* root, int targetSum) {
        int sum=0,status=0;
        if(root==NULL) return false;
       return target(root,sum,targetSum,status);
    }
};