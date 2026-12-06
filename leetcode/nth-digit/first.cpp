using ull = unsigned long long;

class Solution {
public:
    ull digitsBefore(ull n) {
        ull d = 0, ones = 0;
        for (ull x = n; x > 0; x /= 10) {
            d++;
            ones = ones * 10 + 1;
        }
        return d * n - ones;
    }

    int findNthDigit(int n) {
        ull l = 1, r = n;
        while (l <= r) {
            ull m = l + (r - l) / 2;
            if (digitsBefore(m) < n) {
                l = m + 1;
            } else {
                r = m - 1;
            }
        }
        // r is the largest number with digitsBefore(r) < target,
        ull offset = n - digitsBefore(r);
        return to_string(r)[offset - 1] - '0';
    }
};