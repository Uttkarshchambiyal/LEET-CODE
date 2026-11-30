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

    int sumOfPrimesInRange(int n) {
        int newNum = 0;
        int temp = n;
        while (temp > 0) {
            newNum = (newNum * 10) + temp % 10;
            temp = temp / 10;
        }
        int sum = 0;
        for (int i = min(n, newNum); i <= max(n, newNum); i++) {
            if (primeFunc(i)) {
                sum += i;
            }
        }
        return sum;
    }
};
