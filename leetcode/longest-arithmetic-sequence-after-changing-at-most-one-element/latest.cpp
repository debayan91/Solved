class Solution {
    int f(const vector<int>& nums) {
        int n = nums.size();
        if (n <= 3) return n;
        int mx = 3;
        int i = 0;
        while (i < n - 1) {
            int cd = nums[i + 1] - nums[i];
            int len = 2;
            int j = i + 1;
            while (j + 1 < n && nums[j + 1] - nums[j] == cd) {
                j++;
                len++;
            }
            int index = j;
            if (j + 1 < n) {
                len++;
                int replacedVal = nums[j] + cd;
                if (j + 2 < n && nums[j + 2] - replacedVal == cd) {
                    j += 2;
                    len++;
                    while (j + 1 < n && nums[j + 1] - nums[j] == cd) {
                        j++;
                        len++;
                    }
                }
            }
            mx = max(mx, len);
            i = index;
        }
        return mx;
    }
public:
    int longestArithmetic(vector<int>& nums) {
        int res = f(nums);
        reverse(nums.begin(), nums.end());
        res = max(res, f(nums));
        return res;
    }
};