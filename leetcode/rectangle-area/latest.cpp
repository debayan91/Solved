class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
        int a = (ax2 - ax1) * (ay2 - ay1);
        int b = (bx2 - bx1) * (by2 - by1);
        if (ax2 <= bx1 || bx2 <= ax1 || ay2 <= by1 || by2 <= ay1) {
            return a + b;
        } else {
            int w = min(ax2, bx2) - max(ax1, bx1);
            int h = min(ay2, by2) - max(ay1, by1);
            int ar = w * h;
            return a + b - ar;
        }
    }
};