#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    void solve(int open, int close, int n,
               string current, vector<string>& ans) {

        if (current.length() == 2 * n) {
            ans.push_back(current);
            return;
        }

        if (open < n) {
            solve(open + 1, close, n,
                  current + "(", ans);
        }

        if (close < open) {
            solve(open, close + 1, n,
                  current + ")", ans);
        }
    }

    vector<string> generateParenthesis(int n) {

        vector<string> ans;

        solve(0, 0, n, "", ans);

        return ans;
    }
};

int main() {

    Solution obj;

    int n = 3;

    vector<string> result = obj.generateParenthesis(n);

    cout << "Valid Parentheses Combinations:" << endl;

    for (string s : result) {
        cout << s << endl;
    }

    return 0;
}
