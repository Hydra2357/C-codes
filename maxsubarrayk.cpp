//
// Created by MAHESH23 on 26-02-2026.
//

#include "maxsubarrayk.h"
#include <bits/stdc++.h>
using namespace std;

// ────────────────────────────────────────────────
class Solution {
public:
    int maxSubarraySum(vector<int>& arr, int k) {
        if (k == 0) return 0;

        int n = arr.size();
        if (k > n) return 0; // or handle as per problem requirement

        int ans = INT_MIN;     // important: use INT_MIN instead of 0
        int sum = 0;

        // First window
        for(int i = 0; i < k; i++) {
            sum += arr[i];
        }
        ans = sum;

        // Slide the window
        for(int i = k; i < n; i++) {
            sum += arr[i];          // add new element
            sum -= arr[i - k];      // remove old element
            ans = max(ans, sum);
        }

        return ans;
    }
};
// ────────────────────────────────────────────────

int main() {
    int t;
    cout << "Enter number of test cases: ";
    cin >> t;

    while(t--) {
        int n, k;
        cout << "\nEnter n and k: ";
        cin >> n >> k;

        vector<int> arr(n);
        cout << "Enter " << n << " elements: ";
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        Solution sol;
        int result = sol.maxSubarraySum(arr, k);

        cout << "Maximum sum of subarray of size " << k << " = " << result << endl;
    }

    return 0;
}