class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = size(nums); double res = 0; for(int i = 0; i < n; i++){
            int mx = nums[i], mn; mn = mx; for(int j = i; j < n; j++){
                mx = max(mx, nums[j]), mn = min(mn, nums[j]); res += (double)mx/mn;
            }
        } return res;
    }
};