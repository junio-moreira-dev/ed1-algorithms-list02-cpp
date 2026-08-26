//
// Created by Junio Moreira on 26/08/26.
//

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(NULL);

void rotate(vector<int>& nums, int k) {
    int n = nums.size();
    if (n <= 1) return;
    k = k % n;
    if (k == 0) return;

    reverse(nums.begin(), nums.end());
    reverse(nums.begin(), nums.begin() + k);
    reverse(nums.begin() + k, nums.end());
}

int main() {
    FAST_IO;

    int n, k;
    while (cin >> n >> k) {
        vector<int> nums(n);
        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }

        rotate(nums, k);

        for (int i = 0; i < n; i++) {
            cout << nums[i] << (i + 1 == n ? '\n' : ' ');
        }
    }

    return 0;
}