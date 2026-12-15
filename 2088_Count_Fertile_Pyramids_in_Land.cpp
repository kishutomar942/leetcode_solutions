
#include <bits/stdc++.h>
using namespace std;

int countPyramids(vector<vector<int>>& grid) {
    int m = grid.size();
    int n = grid[0].size();

    int ans = 0;

    vector<vector<int>> dp(m, vector<int>(n, 0));

    // Upright pyramids
    for (int j = 0; j < n; j++)
        dp[m - 1][j] = grid[m - 1][j];

    for (int i = m - 2; i >= 0; i--) {
        for (int j = 1; j < n - 1; j++) {
            if (grid[i][j] == 1) {
                dp[i][j] = 1 + min({
                    dp[i + 1][j - 1],
                    dp[i + 1][j],
                    dp[i + 1][j + 1]
                });

                ans += dp[i][j] - 1;
            }
        }
    }

    // Inverted pyramids
    dp.assign(m, vector<int>(n, 0));

    for (int j = 0; j < n; j++)
        dp[0][j] = grid[0][j];

    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n - 1; j++) {
            if (grid[i][j] == 1) {
                dp[i][j] = 1 + min({
                    dp[i - 1][j - 1],
                    dp[i - 1][j],
                    dp[i - 1][j + 1]
                });

                ans += dp[i][j] - 1;
            }
        }
    }

    return ans;
}

int main() {
    vector<vector<int>> grid = {
        {0, 1, 1, 0},
        {1, 1, 1, 1}
    };

    cout << "Total fertile pyramids: "
         << countPyramids(grid) << endl;

    return 0;
}
