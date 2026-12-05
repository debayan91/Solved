class Solution {
public:
    using ll = long long;
    vector<int> rearrangeArray(auto& nums, ll k) {
        ll sum = 0;
        int n = size(nums);
        sort(begin(nums), end(nums));
        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }
        if (sum == k)
            return {};
        sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
            if (sum == k) {
                if(nums[0] == nums[n - 1]) return {};
                if(nums[i] < nums[n - 1]) swap(nums[i], nums[n - 1]);
                else swap(nums[0], nums[n - 1]);
            }
        }
        return nums;
    }
};