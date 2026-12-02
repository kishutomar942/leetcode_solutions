#include <bits/stdc++.h>
using namespace std;

int findParent(int x, vector<int>& parent) {
    if(parent[x] != x)
        parent[x] = findParent(parent[x], parent);

    return parent[x];
}

string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
    int n = s.size();
    vector<int> parent(n);

    for(int i = 0; i < n; i++)
        parent[i] = i;

    // Connect indices
    for(auto &p : pairs) {
        int x = findParent(p[0], parent);
        int y = findParent(p[1], parent);

        if(x != y)
            parent[x] = y;
    }

    // Group indices
    vector<vector<int>> groups(n);

    for(int i = 0; i < n; i++)
        groups[findParent(i, parent)].push_back(i);

    // Sort characters in each group
    for(auto &g : groups) {
        string temp;

        for(int i : g)
            temp += s[i];

        sort(temp.begin(), temp.end());

        for(int j = 0; j < g.size(); j++)
            s[g[j]] = temp[j];
    }

    return s;
}

int main() {
    string s = "dcab";

    vector<vector<int>> pairs = {
        {0, 3},
        {1, 2}
    };

    cout << "Smallest String: "
         << smallestStringWithSwaps(s, pairs);

    return 0;
}