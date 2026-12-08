#include <bits/stdc++.h>
using namespace std;

int minimumAverageDifference(vector<int>& nums) {
    long long total = 0, leftSum = 0;
    long long minDiff = LLONG_MAX;
    int ans = 0;
    int n = nums.size();

    for (int x : nums)
        total += x;

    for (int i = 0; i < n; i++) {
        leftSum += nums[i];

        long long leftAvg = leftSum / (i + 1);
        long long rightAvg = 0;

        if (i != n - 1)
            rightAvg = (total - leftSum) / (n - i - 1);

        long long diff = abs(leftAvg - rightAvg);

        if (diff < minDiff) {
            minDiff = diff;
            ans = i;
        }
    }

    return ans;
}

int main() {
    vector<int> nums = {2, 5, 3, 9, 5, 3};

    cout << minimumAverageDifference(nums);

    return 0;
}
