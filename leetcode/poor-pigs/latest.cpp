class Solution {
public:
    int poorPigs(int n, int t, int total) {
        int states = total / t + 1; int pigs = 0;
        while(pow(states, pigs) < n) pigs++;
        return pigs;
    }
};