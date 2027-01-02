
#include <iostream>
#include <string>
using namespace std;

int secondHighest(string s) {
    int largest = -1;
    int secondLargest = -1;

    for (char ch : s) {
        if (isdigit(ch)) {
            int digit = ch - '0';

            if (digit > largest) {
                secondLargest = largest;
                largest = digit;
            }
            else if (digit < largest && digit > secondLargest) {
                secondLargest = digit;
            }
        }
    }

    return secondLargest;
}

int main() {
    string s;
    cout << "Enter string: ";
    cin >> s;

    cout << "Second largest digit: "
         << secondHighest(s) << endl;

    return 0;
}
