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
    vector<int> inorder(TreeNode*root,vector<int>&ans)
    {
        if(!root) return {};
        inorder(root->left,ans);
        ans.push_back(root->val);
        inorder(root->right,ans);
        return ans;
    }
    void recover(TreeNode*root,vector<int>&ans,int&i)
    {
        if(!root) return ;
        recover(root->left,ans,i);
        root->val=ans[i];
        i++;
        recover(root->right,ans,i);
        
    }
    void recoverTree(TreeNode* root) {
       vector<int>ans;
       inorder(root,ans);
       sort(ans.begin(),ans.end());
       int i=0;
       return recover(root,ans,i);
    }
};