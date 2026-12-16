class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = size(nums);
        if (n <= 2) return n;
        int i = 0, current = 1, last = -1, start = 0, mx = 1;
        bool flag = true;
        while (i + 1 < n) {
            if (nums[i + 1] >= nums[i]) {
                current++;
                i++;
            } else if (flag) {
                flag = false;
                last = i;
                if (i == start || i + 1 == n - 1) {
                    current++;
                    i++;
                } else if (nums[i + 2] >= nums[i]) {
                    current += 2;
                    i += 2;
                } else if (nums[i - 1] <= nums[i + 1]) {
                    current++;
                    i++;
                } else {
                    current++;
                    mx = max(mx, current);
                    start = last;
                    i = start;
                    current = 1;
                    flag = true;
                    continue;
                }
            } else {
                start = (last == start) ? last + 1 : last;
                i = start;
                current = 1;
                flag = true;
                continue;
            }
            mx = max(mx, current);
        }
        return mx;
    }
};