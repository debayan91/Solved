class Solution {
public:
    vector<long long> sumOfThree(long long n) {
        if (n % 3) return {};
        auto k = n / 3 - 1;
        // if (k < 0) return {};
        return {k, k + 1, k + 2};
    }
};