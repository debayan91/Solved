class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = size(nums); vector<int> b = nums;
        for(int i = 0; i < n; i++){
            if(i && nums[i] > nums[i - 1]) b[i]++;
            if(i != n - 1 && nums[i] <= nums[i + 1]) b[i]--;
        } auto res = b;
        for(int i = 0; i < n; i++){
            int x = 0;
            if(i && b[i] > b[i - 1]) x++;
            if(i != n - 1 && b[i] <= b[i + 1]) x--;
            res[i] += x * (k - 1);
        } return res;
    }
};