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
   int depth(int cnt,TreeNode* root,int&maxi)
   {
    if(root==NULL) return 0;
    cnt++;
    if(root->left==NULL && root->right==NULL)
    {
        maxi=max(maxi,cnt);
    }
    depth(cnt,root->left,maxi);
    depth(cnt,root->right,maxi);
    return maxi;
   }
    int maxDepth(TreeNode* root) {
        int cnt=0,maxi=INT_MIN;
       return depth(cnt,root,maxi);
    }
};