class Solution {
public:
    int numTrees(int n) {
        vector<int> dp(n + 1, 0);
        dp[0] = dp[1] = 1;
        for (int len = 2; len < n + 1; len++)
            for (int root = 1; root <= len; root++)
                dp[len] += dp[root - 1] * dp[len - root];
        return dp[n];
    }
};