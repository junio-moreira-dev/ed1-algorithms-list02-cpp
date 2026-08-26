//
// Created by Junio Moreira on 26/08/26.
// Question 1 - Running Sum of 1d Array (Prefix Sum)
//

#include <iostream>
#include <vector>

using namespace std;

#define IOFAST() ios_base::sync_with_stdio(0); cin.tie(0);

// Helper function to print a vector in terminal
void printVector(const vector<int>& v) {
    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i] << (i + 1 == v.size() ? "" : " ");
    }
    cout << "\n";
}

// 1. PURE LOGIC (In-place O(1) Auxiliary Space)
// Modifies nums so that runningSum[i] = sum(nums[0]...nums[i])
vector<int> runningSum(vector<int>& nums) {
    int n = nums.size();
    for (int i = 1; i < n; i++) {
        nums[i] += nums[i - 1];
    }
    return nums;
}

// 2. ONLINE JUDGE ADAPTER
void onlineJudge() {
    int n;
    while (cin >> n) {
        vector<int> nums(n);
        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }
        vector<int> ans = runningSum(nums);
        printVector(ans);
    }
}

// 3. LOCAL TESTS
void runLocalTests() {
    cout << "=== Question 1 (Running Sum / Prefix Sum) ===\n\n";

    // Case 1
    vector<int> nums1 = {1, 2, 3, 4};
    vector<int> exp1 = {1, 3, 6, 10};
    vector<int> res1 = runningSum(nums1);
    cout << "Case 1:\n";
    cout << "  Expected: "; printVector(exp1);
    cout << "  Actual:   "; printVector(res1);
    cout << "  Status:   " << (res1 == exp1 ? "[PASSED]" : "[FAILED]") << "\n\n";

    // Case 2
    vector<int> nums2 = {1, 1, 1, 1, 1};
    vector<int> exp2 = {1, 2, 3, 4, 5};
    vector<int> res2 = runningSum(nums2);
    cout << "Case 2:\n";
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