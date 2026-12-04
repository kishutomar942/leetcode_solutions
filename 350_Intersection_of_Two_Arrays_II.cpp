#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main() {
    vector<int> nums1 = {1, 2, 2, 1};
    vector<int> nums2 = {2, 2};

    unordered_map<int, int> mp;

    for (int x : nums1) {
        mp[x]++;
    }

    cout << "Intersection: ";

    for (int x : nums2) {
        if (mp[x] > 0) {
            cout << x << " ";
            mp[x]--;
        }
    }

    return 0;
}
