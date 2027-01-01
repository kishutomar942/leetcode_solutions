#include <iostream>
using namespace std;

// Assume version 4 is the first bad version
int firstBad = 4;

// Custom API
bool isBadVersion(int version) {
    return version >= firstBad;
}

int firstBadVersion(int n) {
    int low = 1;
    int high = n;

    while (low < high) {
        int mid = low + (high - low) / 2;

        if (isBadVersion(mid)) {
            high = mid;
        }
        else {
            low = mid + 1;
        }
    }

    return low;
}

int main() {
    int n = 5;

    cout << "First Bad Version: "
         << firstBadVersion(n) << endl;

    return 0;
}
