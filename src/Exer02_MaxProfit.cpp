//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(NULL);

int maxProfit(const vector<int>& prices) {
    if (prices.empty()) return 0;
    int minPrice = prices[0];
    int maxProfitVal = 0;

    for (size_t i = 1; i < prices.size(); i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else {
            maxProfitVal = max(maxProfitVal, prices[i] - minPrice);
        }
    }
    return maxProfitVal;
}

int main() {
    FAST_IO;

    int n;
    while (cin >> n) {
        vector<int> prices(n);
        for (int i = 0; i < n; i++) {
            cin >> prices[i];
        }

        cout << maxProfit(prices) << "\n";
    }

    return 0;
}