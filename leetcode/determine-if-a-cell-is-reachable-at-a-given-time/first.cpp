class Solution {
public:
    bool isReachableAtTime(int a, int c, int b, int d, int t) {
        int dx = abs(a - b);
        int dy = abs(c - d);
        
        if (dx == 0 && dy == 0 && t == 1) {
            return 0;
        }
        
        return max(dx, dy) <= t;
    }
};
