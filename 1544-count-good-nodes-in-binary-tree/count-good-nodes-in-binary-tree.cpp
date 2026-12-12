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
     int solve(TreeNode* root,int maxi)
     {
             if(root==NULL)
             return 0;

            int left=0;
            int right=0;
  
        if(root->left)
        {
            if(root->left->val>=maxi)
            {
                  left=1+solve(root->left,max(maxi,root->left->val));
            }

            else
            {
                  left=solve(root->left,max(maxi,root->left->val));
            }
        }


        if(root->right)
        {
            if(root->right->val>=maxi)
            {
                 right=1+solve(root->right,max(maxi,root->right->val));

            }
            else
            {
                 right=solve(root->right,max(maxi,root->right->val));
            }
        }

             return left+right;
     }

    int goodNodes(TreeNode* root) {
           return 1+solve(root,root->val);
    }
};