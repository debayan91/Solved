class Solution {
public:
    using ll = long long;
    long long maxScore(auto& e, auto& c, auto &d) {
        int n = size(e);
        vector<array<ll, 3>> p(n + 1, {0, 0, 0});
        for (int i = 0; i < n; i++) {
            auto [a, b, x] = p[i];
            p[i + 1] = {a + e[i][0], b + e[i][1], x + e[i][2]};
        }
        vector<array<ll, 3>> f(n, {ll(-4e18),ll(-4e18),ll(-4e18)});
        for(int i = 0; i < n; i++){
            for(int s = 0; s < 3; s++){
                ll l = i;
                f[i][s] = max(f[i][s], p[i + 1][s] - d[s] * l * (l + 1) / 2);
                for(int t = 1; t <= i; t++){
                    ll k = i - t, r = p[i + 1][s] - p[t][s] - d[s] * k * (k + 1) / 2;
                    for(int u = 0; u < 3; u++){
                        if(u != s && f[t - 1][u] > -2e18){
                            f[i][s] = max(f[i][s], f[t - 1][u] - c[u][s] + r);
                        }
                    } 
                }
            }
        }
        return *max_element(begin(f[n - 1]), end(f[n - 1]));
    }
};