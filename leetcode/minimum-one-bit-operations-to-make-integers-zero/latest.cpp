class Solution {
public:
    int minimumOneBitOperations(int n) {
        return n ? (n ^ minimumOneBitOperations(n >> 1)) : 0;
    }
};