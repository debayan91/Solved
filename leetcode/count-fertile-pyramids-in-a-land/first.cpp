class Solution {
public:
    int countPyramids(vector<vector<int>>& g) {
        auto f = [](vector<vector<int>> a) {
            int m = a.size(), n = a[0].size(), s = 0;
            for (int i = m - 2; i >= 0; --i)
                for (int j = 1; j < n - 1; ++j)
                    if (a[i][j]) {
                        a[i][j] += min({a[i + 1][j - 1], a[i + 1][j], a[i + 1][j + 1]});
                        s += a[i][j] - 1;
                    }
            return s;
        };
        int res = f(g);
        reverse(g.begin(), g.end());
        return res + f(g);
    }
};