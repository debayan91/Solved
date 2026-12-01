class Solution {
public:
    vector<int> numOfBurgers(int t, int c) {
        int j = 0, s = 0;
        if(!(t % 2) && c <= t){
            s = t / 2;
            if(s + j < c) return {};
            while(s + j > c){
                s -= 2;
                j++;
                if(s + j < c || s < 0) return {};
            }
            return {j, s};
        }
        return {};
    }
};