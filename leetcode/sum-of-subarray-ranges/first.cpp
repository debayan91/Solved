class Solution {
public:
using ll = long long;
    long long subArrayRanges(vector<int>& nums) {
        int n = size(nums); ll sum = 0;
        for(int i = 0; i < n; i++){
            int mn = nums[i], mx = nums[i];
            for(int j = i + 1; j < n; j++){
                mn = min(mn, nums[j]), mx = max(mx, nums[j]);
                sum += mx - mn;
            }
        }
        return sum;
    }
};