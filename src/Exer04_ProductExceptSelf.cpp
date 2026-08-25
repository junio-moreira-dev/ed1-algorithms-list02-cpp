//
// Created by Júnio Moreira on 24/08/26.
// Question 4 - Product of Array Except Self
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
// Returns an array answer such that answer[i] is equal to the product of all elements except nums[i]
vector<int> productExceptSelf(const vector<int>& nums) {
    // TODO: Calculate prefix and suffix products in O(N) time without using division
    return {};
}

// 2. ONLINE JUDGE ADAPTER
void onlineJudge() {
    int n;
    while (cin >> n) {
        vector<int> nums(n);
        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }
        vector<int> ans = productExceptSelf(nums);
        printVector(ans);
    }
}

// 3. LOCAL TESTS
void runLocalTests() {
    cout << "=== Question 4 (Product of Array Except Self) ===\n\n";

    // Case 1
    vector<int> nums1 = {1, 2, 3, 4};
    vector<int> exp1 = {24, 12, 8, 6};
    vector<int> res1 = productExceptSelf(nums1);
    cout << "Case 1:\n";
    cout << "  Input:    "; printVector(nums1);
    cout << "  Expected: "; printVector(exp1);
    cout << "  Actual:   "; printVector(res1);
    cout << "  Status:   " << (res1 == exp1 ? "[PASSED]" : "[FAILED]") << "\n\n";

    // Case 2
    vector<int> nums2 = {-1, 1, 0, -3, 3};
    vector<int> exp2 = {0, 0, 9, 0, 0};
    vector<int> res2 = productExceptSelf(nums2);
    cout << "Case 2:\n";
    cout << "  Input:    "; printVector(nums2);
    cout << "  Expected: "; printVector(exp2);
    cout << "  Actual:   "; printVector(res2);
    cout << "  Status:   " << (res2 == exp2 ? "[PASSED]" : "[FAILED]") << "\n";
}

int main() {
    IOFAST();
    runLocalTests();  // <- local testing mode
    // onlineJudge(); // <- online judge mode

    return 0;
}