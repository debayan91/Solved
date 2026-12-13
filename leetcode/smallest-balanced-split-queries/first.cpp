class Solution {
public:
    vector<int> balancedSplits(string s, auto& q) {
        int n = size(s);
        vector<int> f(26, -1), g(26, -1);
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            if (f[c] == -1)
                f[c] = i;
            g[c] = i;
        }
        vector<vector<int>> d(26, vector<int>(26, -69));
        vector<int> res;
        for (auto& t : q) {
            int i = t[0] - 'a', j = t[1] - 'a';
            if (d[i][j] == -69) {
                int l = 0, r = n - 2;
                while (l < r) {
                    int m = l + (r - l) / 2, p = 0, u = 0;
                    for (int k = i; k <= j; k++) {
                        if (f[k] != -1 && f[k] <= m)
                            p++;
                        if (g[k] > m)
                            u++;
                    }
                    if (p >= u)
                        r = m;
                    else
                        l = m + 1;
                }
                int p = 0, u = 0;
                for (int k = i; k <= j; k++) {
                    if (f[k] != -1 && f[k] <= l)
                        p++;
                    if (g[k] > l)
                        u++;
                }
                d[i][j] = (p == u) ? l : -1;
            }
            res.push_back(d[i][j]);
        }
        return res;
    }
};