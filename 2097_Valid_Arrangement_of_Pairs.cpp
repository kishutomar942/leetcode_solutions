
#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
    unordered_map<int, vector<int>> adj;
    unordered_map<int, int> in, out;

    for (auto &p : pairs) {
        adj[p[0]].push_back(p[1]);
        out[p[0]]++;
        in[p[1]]++;
    }

    int start = pairs[0][0];

    for (auto &p : pairs) {
        if (out[p[0]] - in[p[0]] == 1) {
            start = p[0];
            break;
        }
    }

    vector<int> path;

    function<void(int)> dfs = [&](int u) {
        while (!adj[u].empty()) {
            int v = adj[u].back();
            adj[u].pop_back();
            dfs(v);
        }
        path.push_back(u);
    };

    dfs(start);
    reverse(path.begin(), path.end());

    vector<vector<int>> ans;

    for (int i = 1; i < path.size(); i++) {
        ans.push_back({path[i - 1], path[i]});
    }

    return ans;
}

int main() {
    vector<vector<int>> pairs = {
        {5, 1},
        {4, 5},
        {11, 9},
        {9, 4}
    };

    vector<vector<int>> ans = validArrangement(pairs);

    cout << "Valid Arrangement:\n";

    for (auto &p : ans) {
        cout << "[" << p[0] << "," << p[1] << "] ";
    }

    return 0;
}