// it avoids precision error introduced by early x= 1/x
class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        if (N < 0) {
            return 1.0 / fastPow(x, -N);
        }
        return fastPow(x, N);
    }

private:
    double fastPow(double x, long long n) {
        if (n == 0) return 1.0;
        if (n % 2 == 0) {
            return fastPow(x * x, n / 2);
        } else {
            return x * fastPow(x, n - 1);
        }
    }
};
