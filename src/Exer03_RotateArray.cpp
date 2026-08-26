//
// Created by Junio Moreira on 26/08/26.
// Question 3 - Rotate Array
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

// 1. PURE LOGIC
// Rotates the vector nums to the right by k steps using a temporary array and modular indexing
void rotate(vector<int>& nums, int k) {
    int n = nums.size();
    if (n <= 1) return;

    k = k % n;
    if (k == 0) return;

    vector<int> rotated(n);

    for (int i = 0; i < n; i++) {
        int newIndex = (i + k) % n;
        rotated[newIndex] = nums[i];
    }

    nums = rotated;
}

// 2. ONLINE JUDGE ADAPTER
void onlineJudge() {
    int n, k;
    while (cin >> n >> k) {
        vector<int> nums(n);
        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }
        rotate(nums, k);
        printVector(nums);
    }
}

// 3. LOCAL TESTS
void runLocalTests() {
    cout << "=== Question 3 (Rotate Array) ===\n\n";

    // Case 1
    vector<int> nums1 = {1, 2, 3, 4, 5, 6, 7};
    int k1 = 3;
    vector<int> exp1 = {5, 6, 7, 1, 2, 3, 4};
    rotate(nums1, k1);
    cout << "Case 1 (k = 3):\n";
    cout << "  Expected: "; printVector(exp1);
    cout << "  Actual:   "; printVector(nums1);
    cout << "  Status:   " << (nums1 == exp1 ? "[PASSED]" : "[FAILED]") << "\n\n";

    // Case 2
    vector<int> nums2 = {-1, -100, 3, 99};
    int k2 = 2;
    vector<int> exp2 = {3, 99, -1, -100};
    rotate(nums2, k2);
    cout << "Case 2 (k = 2):\n";
    cout << "  Expected: "; printVector(exp2);
    cout << "  Actual:   "; printVector(nums2);
    cout << "  Status:   " << (nums2 == exp2 ? "[PASSED]" : "[FAILED]") << "\n";
}

int main() {
    IOFAST();
    runLocalTests();  // <- local testing mode
    // onlineJudge(); // <- online judge mode

    return 0;
}