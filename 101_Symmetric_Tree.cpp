
#include <bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left, *right;

    TreeNode(int x) {
        val = x;
        left = right = NULL;
    }
};

bool check(TreeNode* a, TreeNode* b) {
    if (!a && !b) return true;
    if (!a || !b) return false;

    if (a->val != b->val) return false;

    return check(a->left, b->right) &&
           check(a->right, b->left);
}

bool isSymmetric(TreeNode* root) {
    if (!root) return true;

    return check(root->left, root->right);
}

int main() {
    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(2);

    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(4);

    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(3);

    cout << boolalpha << isSymmetric(root);

    return 0;
}
