class Solution {
public:
    double power(double x, long long n) {
        if(n == 0) return 1;

        double ans = power(x, n / 2);
        ans = ans * ans;

        if(n % 2 != 0) {
            ans = ans * x;
        }

        return ans;
    }

    double myPow(double x, int n) {
        long long num = n;

        if(num < 0) {
            return 1.0 / power(x, -num);
        }

        return power(x, num);
    }
};