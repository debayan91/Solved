class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int lim[256] = {};
        for(int i = 0; i < size(chars); i++){
            lim[chars[i]] = max(lim[chars[i]], limits[i]);
        }
       int res = 0; for(auto c :word) res += lim[c]-- > 0;
        return res;
    }
};