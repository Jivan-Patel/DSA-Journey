class Solution {
    double power(double x, long long n) {
        if (n == 0) return 1;
        if (n == 1) return x;

        double half = power(x, n / 2);

        if (n % 2 == 0) return half * half;

        return half * half * x;
    }

public:
    double myPow(double x, int n) {
        long long newN = n;

        if(n < 0) return 1 / power(x, -newN);

        return power(x, newN);
    }
};