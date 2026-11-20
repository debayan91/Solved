class Solution {
public:
    bool isReachable(int tx, int ty) {
        int g = gcd(tx, ty);
        return (g & (g - 1)) == 0;
    }
};