class Solution {
public:
    int minSensors(int n, int m, int k) {
        int side = 2 * k + 1; 
        int a = (n + side - 1) / side, b = (m + side - 1) / side;
        return a * b;
    }
};