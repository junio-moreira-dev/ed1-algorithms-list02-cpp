//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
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
};

void printVector(const vector<int>& v) {
    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i] << (i + 1 == v.size() ? '\n' : ' ');
    }
}

int main() {
    Solution solver;

    vector<int> v1 = {1, 2, 3, 4, 5, 6, 7};
    solver.rotate(v1, 3);
    cout << "Test 1: ";
    printVector(v1);

    vector<int> v2 = {-1, -100, 3, 99};
    solver.rotate(v2, 2);
    cout << "Test 2: ";
    printVector(v2);

    return 0;
}