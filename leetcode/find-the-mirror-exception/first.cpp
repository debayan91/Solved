class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int> st(begin(nums), end(nums));
        for(int i : nums){
            string s = to_string(i);
            reverse(begin(s), end(s));
            if(!st.count(stoi(s))) return i;
        } return -1;
    }
};