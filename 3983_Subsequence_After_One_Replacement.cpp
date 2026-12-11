
#include <bits/stdc++.h>
using namespace std;

bool canMakeSubsequence(string s, string t) {
    int n = s.size();

    int without = 0;
    int with = 0;

    for (char c : t) {
        if (with < n && s[with] == c) {
            with++;
        }

        with = max(with, without + 1);

        if (without < n && s[without] == c) {
            without++;
        }

        if (with == n) {
            return true;
        }
    }

    return false;
}

int main() {
    string s, t;

    cout << "Enter string s: ";
    cin >> s;

    cout << "Enter string t: ";
    cin >> t;

    if (canMakeSubsequence(s, t)) {
        cout << "Output: true" << endl;
    } else {
        cout << "Output: false" << endl;
    }

    return 0;
}
