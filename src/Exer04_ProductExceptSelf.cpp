//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(const vector<int>& nums) {
        int n = nums.size();
        vector<int> answer(n, 1);

        int leftProduct = 1;
        for (int i = 0; i < n; i++) {
            answer[i] = leftProduct;
            leftProduct *= nums[i];
        }

        int rightProduct = 1;
        for (int i = n - 1; i >= 0; i--) {
            answer[i] *= rightProduct;
            rightProduct *= nums[i];
        }

        return answer;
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
    printVector(solver.productExceptSelf(v1));

    vector<int> v2 = {-1, 1, 0, -3, 3};
    cout << "Test 2: ";
    printVector(solver.productExceptSelf(v2));

    return 0;
}