class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int count = 0;
        if (size(nums) == 1)
            return 1;
        for (int i = 0; i < size(nums); i++) {
            if (i == 0) {
                if (nums[i] >= nums[i + 1])
                    count++;
            } else if (i == size(nums) - 1) {
                if (nums[i] >= nums[i - 1])
                    count++;
            } else {
                if (2 * nums[i] >= (nums[i - 1] + nums[i + 1]))
                    count++;
            }
        }
        return count;
    }
};