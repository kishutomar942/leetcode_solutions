#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;

        for (int i = 0; i < nums.size(); i++) {
            pos[nums[i]] = i;
        }

        for (auto &op : operations) {
            int oldVal = op[0];
            int newVal = op[1];

            int idx = pos[oldVal];

            nums[idx] = newVal;

            pos[newVal] = idx;
            pos.erase(oldVal);
        }

        return nums;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 2, 4, 6};

    vector<vector<int>> operations = {
        {1, 3},
        {4, 7},
        {6, 1}
    };

    vector<int> ans = obj.arrayChange(nums, operations);

    cout << "Output: ";
    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
