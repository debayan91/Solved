class Solution {
public:
    bool xorGame(vector<int>& nums) {
        int x = 0;
        for(int i : nums) x ^= i;
        if(size(nums) == 1) return 0;
        if(!x) return 1;
        if(size(nums) % 2) return 0;
        return 1;
    }
};