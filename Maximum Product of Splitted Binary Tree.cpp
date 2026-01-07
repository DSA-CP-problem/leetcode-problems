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
# define ll long long
class Solution {
public:
    ll maxi=LLONG_MIN;
    ll getTotal(TreeNode* node){
        if(!node){
            return 0;
        }
        ll lsum=getTotal(node->left);
        ll rsum=getTotal(node->right);
        ll tsum=1ll*(node->val)+lsum+rsum;
        return tsum;
    }
    ll getMax(TreeNode* node,ll total){
      if(!node){
        return 0;
      }
        ll lsum=getMax(node->left,total);
        ll rsum=getMax(node->right,total);
        ll tsum=1ll*(node->val)+lsum+rsum;
        ll prd=tsum*(total-tsum);
        // cout<<tsum<<" "<<prd<<endl;
        maxi=max(maxi,prd);
        return tsum;
    }
    int maxProduct(TreeNode* root) {
        ll total=getTotal(root);
        ll mi=getMax(root,total);
        ll mod=1e9+7;
        return maxi%(mod);
    }
};
