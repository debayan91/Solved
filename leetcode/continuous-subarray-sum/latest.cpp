class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = size(nums), current = 0;
        map<int, int> m;
        for (int i = 0; i < n; i++) {
            current += nums[i]; 
            int mod = current % k;
            if(!mod && i > 0) return 1;
            if(m.count(mod) && i - m[mod] > 1) return 1;
            if(!m.count(mod)) m[mod] = i;
        }
        return 0;
    }
};