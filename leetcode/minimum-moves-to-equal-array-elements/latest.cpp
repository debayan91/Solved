class Solution {
public:
    int minMoves(vector<int>& nums) {
        int mn = *min_element(begin(nums), end(nums));
        int count = 0;
        for (int x : nums) {
            count += x - mn;
        }
        return count;
    }
};