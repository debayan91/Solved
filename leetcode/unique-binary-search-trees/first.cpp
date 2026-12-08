class Solution {
public:
    int numTrees(int n) {
        long long c = 1;
        for (int k = 1; k <= n; ++k) {
            c = c * 2 * (2 * k - 1) / (k + 1);
        }
        return static_cast<int>(c);
    }
};