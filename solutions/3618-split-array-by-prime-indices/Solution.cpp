class Solution {
public:
    bool primeFunc(int n) {
        if (n < 2) {
            return false;
        }
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }

    long long splitArray(vector<int>& nums) {
        long long sumA = 0;
        long long sumB = 0;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (primeFunc(i)) {
                sumA += nums[i];
            } else {
                sumB += nums[i];
            }
        }
        return abs(sumB - sumA);
    }
};
