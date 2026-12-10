class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& o) {
        int n = size(nums);
        unordered_map<int, int> m;
        for(int i = 0; i < n; i++) m[nums[i]] = i;
        for(auto& a : o){
            int i = m[a[0]];
            m.erase(a[0]);
            m[a[1]] = i;
        }
        for(auto& [a, i] : m) nums[i] = a;
        return nums;
    }
};