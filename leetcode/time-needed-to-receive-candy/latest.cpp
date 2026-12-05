class Solution {
public:
    int candyDistribution(int c, int a) {
        a++;
        int t = 0;
        while(a){
            int total = 12, as = min(4, c);
            c -= as;
            total -= as;
            a -= min(total, a);
            t += 5;
        }
        return max(0, t - 5);
    }
};