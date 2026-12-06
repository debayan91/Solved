class Solution {
public:
    using ll = long long;
    int sortArray(vector<int>& a, vector<int>& p, vector<int>& c) {
        int n = size(a), m = size(p);
        vector<ll> w(n + 1, -1);
        for (int i = 0; i < m; i++) {
            if (p[i] > 1 && ((w[p[i]] == -1) || c[i] < w[p[i]]))
                w[p[i]] = c[i];
        }
        string s(n, 0), t(n, 0);
        for (int i = 0; i < n; i++) {
            s[i] = a[i];
            t[i] = i;
        }
        unordered_map<string, ll> d;
        priority_queue<pair<ll, string>, vector<pair<ll, string>>, greater<>> q;
        d[s] = 0;
        q.push({0, s});
        while (!q.empty()) {
            auto [k, u] = q.top();
            q.pop();
            if (u == t)
                return k;
            if (k > d[u])
                continue;
            for (int i = 2; i < n + 1; i++) {
                if (w[i] == -1) {

                } else {
                    string v = u;
                    reverse(begin(v), begin(v) + i);
                    if (!d.count(v) || k + w[i] < d[v]) {
                        d[v] = k + w[i];
                        q.push({d[v], v});
                    }
                }
            }
        }
        return -1;
    }
};