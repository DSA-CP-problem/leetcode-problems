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
    vector<int>vals;
    
    void inorder(TreeNode* node){
        if(!node){
            return;
        }
        inorder(node->left);
        vals.push_back(node->val);
        inorder(node->right);
    }
    TreeNode* build(int l,int r){
        if(l>r){
            return nullptr;
        }
        int mid=(l+r)/2;
        TreeNode* ans=new TreeNode(vals[mid]);
        ans->left=build(l,mid-1);
        ans->right=build(mid+1,r);
        return ans;
    }
    TreeNode* balanceBST(TreeNode* root) {
        inorder(root);
        for(auto it:vals){
            cout<<it<<" ";
        }cout<<endl;
        // ans=new TreeNode();
        return build(0,vals.size()-1);
        // return ans;
    }
};
