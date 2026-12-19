class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = size(nums);
        map<int, int> m; long long res = 0; for(int i = 0; i < n; i++){
            if(m.count(nums[i])) res++;
            m[nums[i]] = i;
        }return res;
    }
};