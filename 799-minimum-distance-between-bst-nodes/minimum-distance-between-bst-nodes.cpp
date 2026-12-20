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
     vector<int>mindistance(TreeNode*root,vector<int>&ans)
     {
        if(root==NULL) return{};
        mindistance(root->left,ans);
        ans.push_back(root->val);
         mindistance(root->right,ans);
         return ans;
     }

    int minDiffInBST(TreeNode* root) {
        vector<int>ans;
        int mini=INT_MAX;
        mindistance(root,ans);
        int n=ans.size();
        for(int i=0;i<n-1;i++)
        {
            mini=min(mini,ans[i+1]-ans[i]);
        }
        return mini;
    }
};