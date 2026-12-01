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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(root==nullptr) return new TreeNode(val);
        TreeNode* temp = root;
        TreeNode* parent = nullptr;
        while(temp!=nullptr){
            parent = temp;
            if(val>temp->val){
                temp = temp->right;
            }
            else{
                temp = temp->left;
            }
        }
        if(val>parent->val) parent->right = new TreeNode(val);
        else parent->left = new TreeNode(val);
        return root;
    }
};