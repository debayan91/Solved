class Solution {
public:
    long long coloredCells(int n) {
        /*
        0 + 1 
        4 + 1
        12 + 1
        24 + 1
        40 + 1
        60 + 1
        84 + 1
        112 + 1
        144 + 1
        */
        return 2LL * n * (n - 1LL) + 1LL;
    }
};