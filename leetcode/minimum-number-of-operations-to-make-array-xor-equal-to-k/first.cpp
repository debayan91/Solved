class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int c = k; for(int i : nums) c ^= i;
        return __builtin_popcount(c);
    }
};