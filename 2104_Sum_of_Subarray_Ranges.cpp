#include <bits/stdc++.h>
using namespace std;

long long subArrayRanges(vector<int>& nums) {
    long long ans = 0;
    int n = nums.size();

    for (int i = 0; i < n; i++) {
        int mini = nums[i], maxi = nums[i];

        for (int j = i; j < n; j++) {
            mini = min(mini, nums[j]);
            maxi = max(maxi, nums[j]);

            ans += maxi - mini;
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {1, 2, 3};

    cout << subArrayRanges(nums) << endl;

    return 0;
}
