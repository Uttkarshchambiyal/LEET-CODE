class Solution {
public:
    int reverseFunc(int n) {
        int newNum = 0;
        while (n > 0) {
            newNum = newNum * 10 + n % 10;
            n = n / 10;
        }
        return newNum;
    }

    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int> um;
        for (int i = 0; i < nums.size(); i++) {
            um[nums[i]]++;
        }
        for (int i = 0; i < nums.size(); i++) {
            if (um.find(reverseFunc(nums[i])) == um.end()) {
                return nums[i];
            }
        }
        return -1;
    }
};
