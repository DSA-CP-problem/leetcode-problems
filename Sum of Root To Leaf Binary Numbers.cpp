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
    int binconv(string &s){
        int j=0;
        int n=s.size();
        int v=0;
        for(int i=n-1;i>=0;i--){
            if(s[i]=='1'){
                v+=(1<<(j));
            }
            j++;
        }
        return v;
    }
    void f(TreeNode* node,string &s){
        s.push_back((node->val)+'0');
        if(!(node->left) && !(node->right)){
         ans+=binconv(s);
         s.pop_back();
         return;
        }
        if((node->left)){
        f(node->left,s);
        }
        if(node->right){
        f(node->right,s);
        }
        s.pop_back();
        return;
    }
    int sumRootToLeaf(TreeNode* root) {
        string s;
        f(root,s);
        return ans;
    }
};
