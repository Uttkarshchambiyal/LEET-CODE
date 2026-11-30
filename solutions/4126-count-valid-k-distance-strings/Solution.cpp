class Solution {
public:
    int countValidStrings(int n, int k) {
        long long prod = 1;
        int MOD = 1000000007;
        int mul = 26;
        for (int i = 0; i < n; i++) {
            if (i < k) {
                prod = (prod % MOD * mul % MOD) % MOD;
            } else {
                prod = (prod % MOD * (mul - 1) % MOD) % MOD;
            }
        }
        return prod % MOD;
    }
};
