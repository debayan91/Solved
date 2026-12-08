class Solution {
public:
    int f(auto& nums, int l, int r, auto& dp) {
        if (l + 1 == r)
            return 0;
        if(dp[l][r] >= 0) return dp[l][r];
        int mx = 0;
        for (int i = l + 1; i < r; i++) {
            int score = nums[i] * nums[l] * nums[r];
            mx = max(mx, score + f(nums, l, i, dp) + f(nums, i, r, dp));
        }
        return dp[l][r] = mx;
    }
    int maxCoins(vector<int>& nums) {
        nums.insert(begin(nums), 1);
        nums.push_back(1);
        int n = size(nums);
        vector<vector<int>> dp(n, vector<int>(n, -1));
        return f(nums, 0, n - 1, dp);
    }
};