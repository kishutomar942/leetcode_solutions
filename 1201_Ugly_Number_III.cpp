#include <iostream>
using namespace std;

long long gcd(long long a, long long b) {
    if (b == 0)
        return a;

    return gcd(b, a % b);
}

long long lcm(long long a, long long b) {
    return (a / gcd(a, b)) * b;
}

int nthUglyNumber(int n, int a, int b, int c) {

    long long ab = lcm(a, b);
    long long bc = lcm(b, c);
    long long ac = lcm(a, c);
    long long abc = lcm(ab, c);

    long long low = 1;
    long long high = 2000000000LL;

    while (low < high) {

        long long mid = low + (high - low) / 2;

        long long count = mid / a + mid / b + mid / c
                        - mid / ab - mid / bc - mid / ac
                        + mid / abc;

        if (count >= n) {
            high = mid;
        }
        else {
            low = mid + 1;
        }
    }

    return (int)low;
}

int main() {

    int n, a, b, c;

    cout << "Enter n, a, b and c: ";
    cin >> n >> a >> b >> c;

    cout << "Nth Ugly Number: "
         << nthUglyNumber(n, a, b, c);

    return 0;
}
