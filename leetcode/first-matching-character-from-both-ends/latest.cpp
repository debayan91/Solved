class Solution {
public:
    int firstMatchingIndex(string s) {
        for(int i = 0; i < size(s); i++){
            if(size(s) - i - 1 < 0 || size(s) - i - 1 > size(s) - 1) break;
            if(s[i] == s[size(s) - i - 1]) return i;
        }
        return -1;
    }
};