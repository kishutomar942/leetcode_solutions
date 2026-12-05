
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int maxCount(int m, int n, vector<vector<int>>& ops) {
    int r = m, c = n;

    for (auto op : ops) {
        r = min(r, op[0]);
        c = min(c, op[1]);
    }

    return r * c;
}

int main() {
    int m = 3, n = 3;

    vector<vector<int>> ops = {
        {2,2}, {3,3}
    };

    cout << maxCount(m, n, ops);

    return 0;
}
