// Last updated: 07/12/2026, 15:25:34
// 98. Validate Binary Search Tree
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14
15    bool helper(TreeNode* root , TreeNode* min, TreeNode* max){
16        if(root == nullptr){
17            return true;
18        } 
19
20        if(min != nullptr && root->val <= min->val){
21            return false;
22        }
23
24        if(max != nullptr && root->val >= max->val){
25            return false;
26        }
27
28        return helper(root->left ,min , root) && helper(root->right , root , max);
29
30    }
31    
32    bool isValidBST(TreeNode* root) {
33        return helper(root , nullptr , nullptr);
34    }
35};