
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        for (char &ch : s) {
            freq[ch - 'a']++;
        }

        sort(freq.begin(), freq.end());

        return accumulate(freq.begin(), freq.end() - k, 0);
    }
};

int main() {
    Solution obj;

    string s = "abcde";
    int k = 2;

    cout << "Minimum deletions: "
         << obj.minDeletion(s, k) << endl;

    return 0;
}
