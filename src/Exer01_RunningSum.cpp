//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> runningSum(const vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return {};
        vector<int> prefix(n);
        prefix[0] = nums[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }
        return prefix;
    }
};

void printVector(const vector<int>& v) {
    for (size_t i = 0; i < v.size(); i++) {
        cout << v[i] << (i + 1 == v.size() ? '\n' : ' ');
    }
}

int main() {
    Solution solver;

    vector<int> v1 = {1, 2, 3, 4};
    cout << "Test 1: ";
    printVector(solver.runningSum(v1));

    vector<int> v2 = {1, 1, 1, 1, 1};
    cout << "Test 2: ";
    printVector(solver.runningSum(v2));

    return 0;
}