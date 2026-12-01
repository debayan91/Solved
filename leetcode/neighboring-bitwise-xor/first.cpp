class Solution {
public:
    bool doesValidArrayExist(vector<int>& a) {
        return !(accumulate(begin(a), end(a), 0, bit_xor<int>()));
    }
};