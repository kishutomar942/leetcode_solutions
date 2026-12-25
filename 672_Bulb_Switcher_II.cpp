
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int flipLights(int n, int presses) {
        set<string> states;

        for (int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);

            if (cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            string s = "";

            for (int i = 0; i < min(n, 6); i++) {
                int bulb = 1;

                if (mask & 1) bulb ^= 1;
                if (mask & 2 && i % 2 == 1) bulb ^= 1;
                if (mask & 4 && i % 2 == 0) bulb ^= 1;
                if (mask & 8 && i % 3 == 0) bulb ^= 1;

                s += to_string(bulb);
            }

            states.insert(s);
        }

        return states.size();
    }
};

int main() {
    Solution obj;

    int n = 3;
    int presses = 1;

    cout << obj.flipLights(n, presses) << endl;

    return 0;
}
