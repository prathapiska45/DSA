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
     int max_depth=0;
     
     void solve(TreeNode* root,int depth)
     {
            if(root==NULL)
            {
                 return;
            }

            max_depth=max(depth,max_depth);

            solve(root->left,depth+1);
            solve(root->right,depth+1);
            
     }

    TreeNode* dfs(TreeNode* root,int depth)
    {
        if(root==NULL)
            return root;

          if(depth==max_depth)
          return root;

            TreeNode* left=dfs(root->left,depth+1);
            TreeNode* right=dfs(root->right,depth+1);

            if(left && right)
            return root;

            if(left==NULL)
            return right;

            else
            return left;

    }

    TreeNode* lcaDeepestLeaves(TreeNode* root) {
           solve(root,0);

           return dfs(root,0);
    }
};