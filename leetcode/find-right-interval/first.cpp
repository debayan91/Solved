class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {
        int n = intervals.size();
        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        sort(idx.begin(), idx.end(),
             [&](int i, int j) { return intervals[i] < intervals[j]; });
        vector<int> res(n);
        for (int i = 0; i < n; i++) {
            auto it = lower_bound(
                idx.begin(), idx.end(), intervals[i][1],
                [&](int ii, int val) { return intervals[ii][0] < val; });
            res[i] = (it != idx.end()) ? *it : -1;
        }
        return res;
    }
};