#include <iostream>
#include <vector>
using namespace std;

void solve(vector<int>& nums, int index,
           vector<vector<int>>& ans) {

    // Base case
    if (index == nums.size()) {
        ans.push_back(nums);
        return;
    }

    // Generate permutations
    for (int i = index; i < nums.size(); i++) {

        // Swap elements
        swap(nums[index], nums[i]);

        // Recursive call
        solve(nums, index + 1, ans);

        // Backtracking
        swap(nums[index], nums[i]);
    }
}

vector<vector<int>> permute(vector<int>& nums) {

    vector<vector<int>> ans;

    solve(nums, 0, ans);

    return ans;
}

int main() {

    vector<int> nums = {1, 2, 3};

    vector<vector<int>> result = permute(nums);

    cout << "All Permutations:" << endl;

    for (auto p : result) {
        for (int x : p) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}
