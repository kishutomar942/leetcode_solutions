
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int findLHS(vector<int>& nums) {
    unordered_map<int, int> mp;

    for (int x : nums)
        mp[x]++;

    int ans = 0;

    for (auto p : mp) {
        if (mp.count(p.first + 1))
            ans = max(ans, p.second + mp[p.first + 1]);
    }

    return ans;
}

int main() {
    vector<int> nums = {1,3,2,2,5,2,3,7};

    cout << findLHS(nums);
    return 0;
}
