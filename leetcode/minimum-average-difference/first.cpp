class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = size(nums);
        vector<long long> prefix(n + 1, 0);
        for(int i = 1; i < n + 1; i++) prefix[i] = nums[i - 1] + prefix[i - 1];
        long long mn = LLONG_MAX;
        int ans = 0;
        for(int i = 0; i < n; i++){
            long long l = i + 1, r = n - l, s = prefix.back();
            long long diff = (i < n - 1) ? abs(prefix[l] / l - (s - prefix[l]) / r) : abs(prefix[l] / l - 0);
            if(diff < mn) mn = diff, ans = i;
        }
        return ans;
    }
};