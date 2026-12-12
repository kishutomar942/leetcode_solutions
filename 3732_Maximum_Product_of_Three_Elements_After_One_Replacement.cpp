#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        // Sort numbers by absolute value in descending order
        sort(nums.begin(), nums.end(), [](int a, int b) {
            return abs(a) > abs(b);
        });

        // Select the two largest absolute values
        long long a = abs((long long)nums[0]);
        long long b = abs((long long)nums[1]);

        // Replace the third element with 100000
        return a * b * 100000LL;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {-5, 7, 0};

    cout << "Maximum Product: "
         << obj.maxProduct(nums) << endl;

    return 0;
}
