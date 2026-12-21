#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    unordered_set<string> memo;

    bool dfs(string &s1, string &s2,
             int i, int j, int diff) {

        if (i == s1.size() && j == s2.size())
            return diff == 0;

        string key = to_string(i) + "," +
                     to_string(j) + "," +
                     to_string(diff);

        if (memo.count(key))
            return false;

        memo.insert(key);

        // Read numbers from s1
        int num = 0;
        for (int k = i; k < s1.size() &&
             isdigit(s1[k]); k++) {

            num = num * 10 + (s1[k] - '0');

            if (dfs(s1, s2, k + 1, j, diff + num))
                return true;
        }

        // Read numbers from s2
        num = 0;
        for (int k = j; k < s2.size() &&
             isdigit(s2[k]); k++) {

            num = num * 10 + (s2[k] - '0');

            if (dfs(s1, s2, i, k + 1, diff - num))
                return true;
        }

        // Match a letter from s1
        if (diff < 0 && i < s1.size() &&
            isalpha(s1[i])) {

            if (dfs(s1, s2, i + 1, j, diff + 1))
                return true;
        }

        // Match a letter from s2
        if (diff > 0 && j < s2.size() &&
            isalpha(s2[j])) {

            if (dfs(s1, s2, i, j + 1, diff - 1))
                return true;
        }

        // Match equal letters
        if (diff == 0 &&
            i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && s1[i] == s2[j]) {

            return dfs(s1, s2, i + 1, j + 1, 0);
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        memo.clear();
        return dfs(s1, s2, 0, 0, 0);
    }
};
int main() {
    Solution obj;

    string s1 = "internationalization";
    string s2 = "i18n";

    if (obj.possiblyEquals(s1, s2))
        cout << "true";
    else
        cout << "false";

    return 0;
}