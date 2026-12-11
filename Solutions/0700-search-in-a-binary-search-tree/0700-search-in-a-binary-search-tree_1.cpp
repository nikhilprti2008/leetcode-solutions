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

    TreeNode* print(TreeNode* root){
        if(root == NULL){
            return NULL;
        }
        print(root -> left);
        print(root -> right);

        return root;
    }
    TreeNode* searchBST(TreeNode* root, int val) {

        if(root == NULL) return NULL;

        if(root -> val == val){
            return root;
        }
        if(root -> val < val){ // Agar Target Value greater ha move to Right node 
            return searchBST(root -> right, val);
        }
        return searchBST(root -> left, val); //target Value Smaller ha tho move to the left node
    }
};