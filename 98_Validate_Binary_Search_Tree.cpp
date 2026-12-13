#include <iostream>
#include <climits>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

bool check(TreeNode* root, long long minVal, long long maxVal) {

    if (root == NULL) {
        return true;
    }

    if (root->val <= minVal || root->val >= maxVal) {
        return false;
    }

    return check(root->left, minVal, root->val) &&
           check(root->right, root->val, maxVal);
}

bool isValidBST(TreeNode* root) {
    return check(root, LLONG_MIN, LLONG_MAX);
}

int main() {

    TreeNode* root = new TreeNode(2);
    root->left = new TreeNode(1);
    root->right = new TreeNode(3);

    if (isValidBST(root)) {
        cout << "Valid BST" << endl;
    }
    else {
        cout << "Not a Valid BST" << endl;
    }

    return 0;
}
