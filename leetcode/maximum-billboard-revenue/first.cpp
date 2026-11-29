class Solution {
public:
    using ll = long long;
    long long maxRevenue(vector<int>& p, vector<int>& r, int g, int b) {
        int n = size(p);
        vector<int> x(n), y(n);
        for (int i = 0; i < n; i++) {
            x[i] = lower_bound(begin(p) + i + 1, end(p), p[i] + g) - begin(p);
            y[i] = lower_bound(begin(p) + i + 1, end(p), p[i] + g * 2) - begin(p);
        }
        vector<ll> u(n + 1, 0);
        auto v = u, w = u;
        for (int i = n - 1; i >= 0; i--) {
            u[i] = max(u[i + 1], r[i] + u[x[i]]);
            v[i] = max(v[i + 1], 1LL * b * r[i] + u[y[i]]);
            w[i] = max({w[i + 1], r[i] + w[x[i]], r[i] + v[y[i]]});
        }
        return max(w[0], v[0]);
    }
};