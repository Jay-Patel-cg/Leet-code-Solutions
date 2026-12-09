// Last updated: 09/12/2026, 11:26:39
// 98. Validate Binary Search Tree 2.0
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
15    // bool check(TreeNode* root , TreeNode* min, TreeNode* max){
16    //     if(root == nullptr){
17    //         return true;
18    //     } 
19
20    //     if(min != nullptr && root->val <= min->val){
21    //         return false;
22    //     }
23
24    //     if(max != nullptr && root->val >= max->val){
25    //         return false;
26    //     }
27
28    //     return check(root->left ,min , root) && check(root->right , root , max);
29
30    // }
31
32    bool validate(TreeNode* root , long int max , long int min){
33        if(root == nullptr){
34            return true;
35        }
36
37        if(root->val >= max || root->val <= min){
38            return false;
39        }
40
41        bool left = validate(root->left , root->val , min);
42
43
44        if(root->val <= min || root->val >= max){
45            return false;
46        }
47
48        bool right = validate(root->right , max , root->val);
49
50        return left && right;
51    }
52
53    
54    bool isValidBST(TreeNode* root) {
55        // return check(root , nullptr , nullptr);
56
57        long int min = LONG_MIN;
58        long int max = LONG_MAX;
59        return validate(root , max , min);
60    }
61};