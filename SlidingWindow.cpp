//
// Created by MAHESH23 on 26-02-2026.
//

#include "SlidingWindow.h"
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxSubarraySum(vector<int>& arr, int k) {
        int ans = 0;
        int sum = 0;
        int n = arr.size();

        for (int i = 0; i < n; i++) {
            sum += arr[i];

            if (i >= k) {
                sum -= arr[i - k];
            }

            if (i >= k - 1) {
                ans = max(ans, sum);
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    // Example array
    vector<int> arr = {2, 1, 5, -1, -3, 2};
    int k = 3;

    int result = obj.maxSubarraySum(arr, k);

    cout << "Maximum sum of subarray of size " << k << " is: " << result << endl;

    return 0;
}