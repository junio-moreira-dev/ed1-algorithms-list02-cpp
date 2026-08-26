//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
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
};

int main() {
    Solution solver;

    vector<int> prices1 = {7, 1, 5, 3, 6, 4};
    cout << "Test 1 (Max Profit): " << solver.maxProfit(prices1) << "\n";

    vector<int> prices2 = {7, 6, 4, 3, 1};
    cout << "Test 2 (Max Profit): " << solver.maxProfit(prices2) << "\n";

    return 0;
}