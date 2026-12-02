class Solution {
public:
    int houseRob(vector<int>& nums, vector<int>& dp, int left, int end) {
        if (left < end) {
            return 0;
        }
        if (dp[left] != -1) {
            return dp[left];
        }

        dp[left] = max(houseRob(nums, dp, left - 1, end),
                       nums[left] + houseRob(nums, dp, left - 2, end));
        return dp[left];
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) {
            return nums[0];
        }

        vector<int> dp1(nums.size() + 1, -1);
        vector<int> dp2(nums.size() + 1, -1);
        return max(houseRob(nums, dp1, n - 2, 0),
                   houseRob(nums, dp2, n - 1, 1));
    }
};
