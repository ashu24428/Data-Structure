#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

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

void solve(TreeNode* root, int ts,int s,vector<int> temp, vector<vector<int>> &ans){
    if(root==NULL) return;
    //curent node
    s=s+root->val;
    temp.push_back(root->val);

    //leaf node
    if(root->left==NULL && root->right ==NULL){
        if(s==ts){
            ans.push_back(temp);
            return;
        }
    }

    //left sub tree
    solve(root->left,ts,s,temp,ans);
    solve(root->right,ts,s,temp,ans);
}

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        int sum=0;
        vector<int> temp;
        vector<vector<int>> ans;
        solve(root,targetSum,sum,temp,ans);
        return ans;
    }
};

int main() {
    
    return 0;
}