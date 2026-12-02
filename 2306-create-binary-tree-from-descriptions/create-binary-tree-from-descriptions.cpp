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
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {

          unordered_map<int,TreeNode*>mp;
          unordered_set<int>children;

          for(int i=0;i<descriptions.size();i++)
          {
                int u=descriptions[i][0];
                int v=descriptions[i][1];
                int val=descriptions[i][2];

                 if(!mp.count(u))
                 {
                     mp[u]=new TreeNode(u);
                 }

                 if(!mp.count(v))
                 {
                       mp[v]=new TreeNode(v);
                 }

                 if(val==1)
                   mp[u]->left=mp[v];
                   else
                   mp[u]->right=mp[v];

                   children.insert(v);
          }

          for(auto x : mp)
          {
               if(!children.count(x.first))
               {
                    return x.second;
               }
          }

          return NULL;
    }
};