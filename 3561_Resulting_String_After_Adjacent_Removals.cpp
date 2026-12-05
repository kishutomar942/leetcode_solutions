#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

string resultingString(string s) {
    string ans;

    for (char c : s) {
        if (!ans.empty() &&
            (abs(ans.back() - c) == 1 ||
             abs(ans.back() - c) == 25)) {
            ans.pop_back();
        }
        else {
            ans.push_back(c);
        }
    }

    return ans;
}

int main() {
    string s;

    cout << "Enter string: ";
    cin >> s;

    cout << "Result: " << resultingString(s);

    return 0;
}
