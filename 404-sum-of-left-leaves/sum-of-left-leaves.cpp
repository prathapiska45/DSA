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
    int solve(TreeNode* root,int left)
    {
          if(root==NULL)
          return 0;
          if(root->left==NULL && root->right==NULL)
           {
                if(left)
                 return root->val;
                 else
                 return 0;
           }

        int l=solve(root->left,1);
        int r=solve(root->right,0);

        return l+r;

    }
    int sumOfLeftLeaves(TreeNode* root) {
          if(root==NULL)
          return 0;

          return solve(root,0);
          //0->right,1->left
    }
};