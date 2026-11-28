#include <iostream>
#include <vector>
using namespace std;

int main() {
    int rowIndex;

    cout << "Enter row index: ";
    cin >> rowIndex;

    vector<int> ans(rowIndex + 1, 1);

    for (int i = 1; i <= rowIndex; i++) {
        for (int j = i - 1; j >= 1; j--) {
            ans[j] = ans[j] + ans[j - 1];
        }
    }

    cout << "Pascal Triangle Row: ";

    for (int x : ans) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}

