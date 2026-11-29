
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a != b) {
            parent[b] = a;
        }
    }

    vector<bool> friendRequests(
        int n,
        vector<vector<int>>& restrictions,
        vector<vector<int>>& requests
    ) {

        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for (auto req : requests) {

            int u = find(req[0]);
            int v = find(req[1]);

            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool possible = true;

            for (auto r : restrictions) {

                int x = find(r[0]);
                int y = find(r[1]);

                if ((x == u && y == v) ||
                    (x == v && y == u)) {
                    possible = false;
                    break;
                }
            }

            if (possible) {
                unite(u, v);
                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};

int main() {

    Solution obj;

    int n = 3;

    vector<vector<int>> restrictions = {
        {0, 1}
    };

    vector<vector<int>> requests = {
        {0, 2},
        {2, 1}
    };

    vector<bool> result =
        obj.friendRequests(n, restrictions, requests);

    cout << "Friend Requests Result: ";

    for (bool x : result) {
        cout << (x ? "true" : "false") << " ";
    }

    return 0;
}
