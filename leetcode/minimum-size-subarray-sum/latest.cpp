class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int sum = accumulate(begin(nums), end(nums), 0);
        int n = size(nums);
        if(sum == target) return n;
        if(sum < target) return 0;
        int c = 0, l = 0, mn = n;
        for (int r = 0; r < n; r++){
            c += nums[r];
            while(c >= target){
                mn = min(mn, r - l + 1);
                c -= nums[l++];
            }
        }
        return mn;
    }
};