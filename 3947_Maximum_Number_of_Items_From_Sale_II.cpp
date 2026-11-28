
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, budget;

    cout << "Enter number of items: ";
    cin >> n;

    vector<vector<int>> items(n, vector<int>(2));

    cout << "Enter factor and price of each item:\n";

    for (int i = 0; i < n; i++) {
        cin >> items[i][0] >> items[i][1];
    }

    cout << "Enter budget: ";
    cin >> budget;

    // Find minimum price
    int minPrice = INT_MAX;

    for (int i = 0; i < n; i++) {
        minPrice = min(minPrice, items[i][1]);
    }

    // Count frequency of factors
    vector<int> freq(n + 1, 0);

    for (int i = 0; i < n; i++) {
        freq[items[i][0]]++;
    }

    // Calculate free item gains
    vector<int> gain(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j += i) {
            gain[i] += freq[j];
        }

        gain[i]--;
    }

    // Store profitable items
    vector<pair<int, int>> v;

    for (int i = 0; i < n; i++) {
        int factor = items[i][0];
        int price = items[i][1];

        if (price <= 2LL * minPrice && gain[factor] > 0) {
            v.push_back({price, gain[factor]});
        }
    }

    // Sort by price
    sort(v.begin(), v.end());

    long long ans = 0;
    long long remaining = budget;

    // Buy items greedily
    for (auto p : v) {
        long long price = p.first;
        long long count = p.second;

        long long take = min(count, remaining / price);

        ans += take * 2;
        remaining -= take * price;
    }

    // Buy cheapest remaining items
    ans += remaining / minPrice;

    cout << "Maximum number of items: " << ans << endl;

    return 0;
}