
#include <iostream>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
public:

    vector<TreeNode*> solve(int start, int end) {

        if (start > end)
            return {nullptr};

        vector<TreeNode*> ans;

        for (int i = start; i <= end; i++) {

            vector<TreeNode*> left = solve(start, i - 1);
            vector<TreeNode*> right = solve(i + 1, end);

            for (auto l : left) {
                for (auto r : right) {

                    TreeNode* root = new TreeNode(i);

                    root->left = l;
                    root->right = r;

                    ans.push_back(root);
                }
            }
        }

        return ans;
    }

    vector<TreeNode*> generateTrees(int n) {
        if (n == 0) return {};
        return solve(1, n);
    }
};

void printTree(TreeNode* root) {
    if (root == nullptr) {
        cout << "null ";
        return;
    }

    cout << root->val << " ";

    printTree(root->left);
    printTree(root->right);
}

int main() {

    int n;
    cout << "Enter n: ";
    cin >> n;

    Solution obj;

    vector<TreeNode*> result = obj.generateTrees(n);

    cout << "Total unique BSTs: "
         << result.size() << endl;

    for (int i = 0; i < result.size(); i++) {
        cout << "Tree " << i + 1 << ": ";
        printTree(result[i]);
        cout << endl;
    }

    return 0;
}
