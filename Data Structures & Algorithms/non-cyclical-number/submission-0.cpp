class Solution {
public:
    bool isHappy(int n) {
        int slow = n, fast = sumOfSquares(n);
        int power = 1, lam = 1;

        while (slow != fast) {
            if (power == lam) {
                slow = fast;
                power *= 2;
                lam = 0;
            }
            lam++;
            fast = sumOfSquares(fast);
        }
        return fast == 1;
    }
private:
    int sumOfSquares(int n) {
        int out = 0;
        while (n != 0) {
            out += (n % 10) * (n % 10);
            n /= 10;
        }
        return out;
    }
};
