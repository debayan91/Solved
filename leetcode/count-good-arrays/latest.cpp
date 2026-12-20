class Solution {
public:
    using ll = long long;
    int countGoodArrays(vector<int>& nums) {
        ll mod = 1e9 + 7;
        int n = size(nums);
        int mx = *max_element(begin(nums), end(nums));
        vector<ll> dp(mx + 1, 0), dpa(mx + 1, 0), dpb(mx + 1, 0);
        for(int i = 1; i < nums[0] + 1; i++)dp[i] = 1;
        for(int i = 1; i < n; i++){
            dpb[0] = 0;
            for(int j = 1; j <= mx; j++) dpa[j] = (dpa[j - 1] + dp[j]) % mod;
            for(int j = 1; j <= nums[i]; j++) dpb[j] = (dpa[min(mx, j + 1)] - dpa[j - 2 < 0 ? 0 : j - 2] + mod) % mod;
            for(int j = nums[i] + 1; j <= mx; j++) dpb[j] = 0;
            swap(dp, dpb);
        }
        ll res = 0;
        for(int i = 1; i <= mx; i++) res = (res + dp[i]) % mod;
        return res;
    }
};