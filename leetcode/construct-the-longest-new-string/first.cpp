class Solution {
public:
    int longestString(int x, int y, int z) {
        int len = 0;
        if(x == y){
            len = x + y;
        } else {
            len = 2 * min(x, y) + 1;
        }
        return 2 * (z + len);
    }
};