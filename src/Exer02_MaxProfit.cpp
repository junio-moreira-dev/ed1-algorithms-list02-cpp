//
// Created by Júnio Moreira on 24/08/26.
// Question 2 - Best Time to Buy and Sell Stock
//

#include <iostream>
#include <vector>
#include <string>

using namespace std;

#define IOFAST() ios_base::sync_with_stdio(0);cin.tie(0);

// Helper function to print a vector in terminal
void printVector(const vector<int>& v) {
    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i] << (i + 1 == v.size() ? "" : " ");
    }
    cout << "\n";
}

// 1. PURE LOGIC
// Returns the maximum profit from buying on one day and selling on a future day
int maxProfit(const vector<int>& prices) {
    // TODO: Calculate and return the maximum possible profit (or 0 if no profit is possible)
    return 0;
}

// 2. ONLINE JUDGE ADAPTER
void onlineJudge() {
    int n;
    while (cin >> n) {
        vector<int> prices(n);
        for (int i = 0; i < n; i++) {
            cin >> prices[i];
        }
        cout << maxProfit(prices) << "\n";
    }
}

// 3. LOCAL TESTS
void runLocalTests() {
    cout << "=== Question 2 (Best Time to Buy and Sell Stock) ===\n\n";

    // Case 1
    vector<int> prices1 = {7, 1, 5, 3, 6, 4};
    int exp1 = 5;
    int res1 = maxProfit(prices1);
    cout << "Case 1:\n";
    cout << "  Input:    "; printVector(prices1);
    cout << "  Expected: " << exp1 << "\n";
    cout << "  Actual:   " << res1 << "\n";
    cout << "  Status:   " << (res1 == exp1 ? "[PASSED]" : "[FAILED]") << "\n\n";

    // Case 2
    vector<int> prices2 = {7, 6, 4, 3, 1};
    int exp2 = 0;
    int res2 = maxProfit(prices2);
    cout << "Case 2:\n";
    cout << "  Input:    "; printVector(prices2);
    cout << "  Expected: " << exp2 << "\n";
    cout << "  Actual:   " << res2 << "\n";
    cout << "  Status:   " << (res2 == exp2 ? "[PASSED]" : "[FAILED]") << "\n";
}

int main() {
    IOFAST();
    runLocalTests();  // <- local testing mode
    // onlineJudge(); // <- online judge mode

    return 0;
}