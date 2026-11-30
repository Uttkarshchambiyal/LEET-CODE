class Solution {
public:
    int combinationSum(int left, vector<int>& nums, vector<int>& dp) {
        if (left == 0) {
            return 1;
        }
        if (dp[left] != -1) {
            return dp[left];
        }
        long long total = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] <= left) {
                total += combinationSum(left - nums[i], nums, dp);
            }
        }
        dp[left] = total;
        return total;
    }

    int combinationSum4(vector<int>& nums, int target) {
        vector<int> dp(target + 1, -1);
        return combinationSum(target, nums, dp);
    }
};
