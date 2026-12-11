class Solution {
public:
    double myPow(double x, int n) {
        long long exp = n;
        long double base = x;

        if (exp < 0) {
            base = 1.0L / base;
            exp = -exp;
        }

        long double ans = 1.0L;

        while (exp > 0) {
            if (exp % 2 == 1) {
                ans *= base;
            }

            base *= base;
            exp /= 2;
        }

        return (double)ans;
    }
};