class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = size(nums);
        for(int& i : nums) i = abs(i);
        sort(begin(nums), end(nums));
        return 1LL * nums[n - 1] * nums[n - 2] * 1e5;
    }
};