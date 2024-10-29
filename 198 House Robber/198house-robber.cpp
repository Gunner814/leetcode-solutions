#include <iostream>
#include <vector>
#include <algorithm>  // For std::max

class Solution {
public:
    int rob(std::vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;           // No houses to rob
        if (n == 1) return nums[0];      // Only one house to rob

        // Dynamic programming array to store the maximum amount robbed up to each house
        std::vector<int> dp(n, 0);
        dp[0] = nums[0];                 // Start by robbing the first house
        dp[1] = std::max(nums[0], nums[1]);  // Rob either the first or second house

        for (int i = 2; i < n; ++i) {
            // For each house, decide whether to rob it or not
            dp[i] = std::max(dp[i - 1], dp[i - 2] + nums[i]);
        }

        // The last element in dp contains the maximum money that can be robbed
        return dp[n - 1];
    }
};
