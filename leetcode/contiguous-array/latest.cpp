class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int current = 0, mx = 0; 
        map<int, int> m; 
        for (int i = 0; i < size(nums); i++) {
            current += nums[i] ? 1 : -1;
            if(!m.count(current)) m[current] = i;
            if(!current) mx = max(mx, i + 1);
            if (m.count(current))
                mx = max(mx, i - m[current]);
        }
        return mx;
    }
};