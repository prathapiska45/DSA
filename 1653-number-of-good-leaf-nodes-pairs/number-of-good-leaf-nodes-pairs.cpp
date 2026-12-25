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
     int ans=0;
     vector<int> dfs(TreeNode* root,int distance)
     {
            if(root==NULL)
             return {};

             if(root->left==NULL && root->right==NULL)
              return {1};

            vector<int> left = dfs(root->left,distance);
            vector<int> right = dfs(root->right,distance);

            for(auto x : left)
            {
                  for(auto y : right)
                  {
                       if(x+y<=distance)
                        ans++;
                  }
            }

             vector<int>res;

             for(auto x : left)
              res.push_back(x+1);

              for(auto y : right)
              {
                   res.push_back(y+1);
              }

              return res;
     }
    int countPairs(TreeNode* root, int distance) {
           if(root==NULL)
           return 0;

           dfs(root,distance); 
           return ans;
    }
};