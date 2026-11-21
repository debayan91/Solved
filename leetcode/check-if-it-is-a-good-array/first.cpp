class Solution {
public:
    bool isGoodArray(vector<int>& nums) {
        int c = 0;
        for (int i : nums) {
            c = gcd(c, i);
            if (c == 1) {
                return true;
            }
        }
        return false;
    }
};