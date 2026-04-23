#include <vector>
#include <numeric> // for std::accumulate
#include <iostream>

using namespace std;

bool canPartition(vector<int>& nums) {
    int totalSum = accumulate(nums.begin(), nums.end(), 0);

    // If total sum == odd can't split
    if (totalSum % 2 != 0) return false;

    int target = totalSum / 2;

    vector<bool> dp(target + 1, false);
    dp[0] = true; // A sum of 0 is always possible (empty subset)

    for (int num : nums) {
        for (int i = target; i >= num; --i) {
            if (dp[i - num]) {
                dp[i] = true;
            }
        }
        if (dp[target]) return true;
    }

    return dp[target];
}

int main() {
    vector<int> nums1 = {1, 5, 11, 5};
    vector<int> nums2 = {1, 2, 3, 5};

    cout << (canPartition(nums1) ? "true" : "false") << endl; // Output: true
    cout << (canPartition(nums2) ? "true" : "false") << endl; // Output: false

    return 0;
}

