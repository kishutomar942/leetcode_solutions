
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int total = 1 << n;

        vector<int> need(n, 0);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];
            need[v] |= (1 << u);
        }

        vector<long long> dp(total, -1);
        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {
            if (dp[mask] == -1) continue;

            int position = __builtin_popcount((unsigned)mask) + 1;

            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) continue;

                if ((mask & need[i]) == need[i]) {
                    int nextMask = mask | (1 << i);

                    long long profit =
                        dp[mask] + 1LL * score[i] * position;

                    dp[nextMask] = max(dp[nextMask], profit);
                }
            }
        }

        return dp[total - 1];
    }
};

int main() {
    Solution sol;

    int n = 3;

    vector<vector<int>> edges = {
        {0, 1},
        {0, 2}
    };

    vector<int> score = {1, 6, 3};

    cout << "Maximum Profit: "
         << sol.maxProfit(n, edges, score) << endl;

    return 0;
}
