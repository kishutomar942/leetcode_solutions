#include <iostream>
#include <cmath>
using namespace std;

int bulbSwitch(int n) {
    return sqrt(n);
}

int main() {
    int n;
    cout << "Enter number of bulbs: ";
    cin >> n;

    cout << "Bulbs ON: " << bulbSwitch(n) << endl;

    return 0;
}
