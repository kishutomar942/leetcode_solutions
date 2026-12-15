
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> findFarmland(vector<vector<int>>& land) {
    int m = land.size();
    int n = land[0].size();

    vector<vector<int>> ans;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {

            if (land[i][j] == 1) {
                int r2 = i;
                int c2 = j;

                while (r2 + 1 < m && land[r2 + 1][j] == 1)
                    r2++;

                while (c2 + 1 < n && land[i][c2 + 1] == 1)
                    c2++;

                ans.push_back({i, j, r2, c2});

                for (int x = i; x <= r2; x++) {
                    for (int y = j; y <= c2; y++) {
                        land[x][y] = 0;
                    }
                }
            }
        }
    }

    return ans;
}

int main() {
    vector<vector<int>> land = {
        {1, 0, 0},
        {0, 1, 1},
        {0, 1, 1}
    };

    vector<vector<int>> result = findFarmland(land);

    cout << "Farmland groups:\n";

    for (auto group : result) {
        cout << "[";
        for (int i = 0; i < 4; i++) {
            cout << group[i];
            if (i < 3) cout << ", ";
        }
        cout << "]\n";
    }

    return 0;
}
