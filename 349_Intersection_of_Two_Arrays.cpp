#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main() {
    vector<int> nums1 = {1, 2, 2, 1};
    vector<int> nums2 = {2, 2};

    unordered_set<int> s(nums1.begin(), nums1.end());

    cout << "Intersection: ";

    for (int x : nums2) {
        if (s.count(x)) {
            cout << x << " ";
            s.erase(x);
        }
    }

    return 0;
}
