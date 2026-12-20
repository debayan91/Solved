class Solution {
public:
    using ll = long long;
    ll extremumRatioSum(vector<int>& nums) {
        ll res = 0;
        int n = size(nums);
        int i = 0;
        while (i < n) {
            int j = i;
            while (j < n && nums[i] == nums[j])
                j++;
            ll l = j - i;
            res += l * (l + 1) / 2;
            i = j;
        }
        return res;
    }
};