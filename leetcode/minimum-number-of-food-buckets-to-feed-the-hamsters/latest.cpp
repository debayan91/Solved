class Solution {
public:
    int minimumBuckets(string h) {
        int n = size(h);
        unordered_set<int> fed;
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (h[i] == 'H') {
                if (fed.count(i)) {
                    continue;
                }
                if (i + 1 < n && h[i + 1] != 'H') {
                    count++;
                    fed.insert(i + 2);
                } else if (i - 1 >= 0 && h[i - 1] != 'H'){
                    count++;
                } else {
                    return -1;
                }
            }
        }
        return count;
    }
};