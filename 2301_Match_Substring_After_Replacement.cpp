#include <bits/stdc++.h>
using namespace std;

bool matchReplacement(string s, string sub,
                      vector<vector<char>>& mappings) {

    bool can[26][26] = {};

    for (int i = 0; i < 26; i++) {
        can[i][i] = true;
    }

    for (auto &p : mappings) {
        can[p[0] - 'a'][p[1] - 'a'] = true;
    }

    // Floyd Warshall
    for (int k = 0; k < 26; k++) {
        for (int i = 0; i < 26; i++) {
            for (int j = 0; j < 26; j++) {
                can[i][j] = can[i][j] ||
                            (can[i][k] && can[k][j]);
            }
        }
    }

    int n = s.size();
    int m = sub.size();

    for (int i = 0; i <= n - m; i++) {
        bool match = true;

        for (int j = 0; j < m; j++) {
            if (!can[sub[j] - 'a'][s[i + j] - 'a']) {
                match = false;
                break;
            }
        }

        if (match) return true;
    }

    return false;
}

int main() {

    string s = "fool3e7bar";
    string sub = "leet";

    vector<vector<char>> mappings = {
        {'e', '3'},
        {'t', '7'},
        {'t', '8'}
    };

    if (matchReplacement(s, sub, mappings)) {
        cout << "True";
    }
    else {
        cout << "False";
    }

    return 0;
}
