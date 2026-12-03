class Solution {
private:
    vector<int> f(const vector<vector<int>>& a, vector<int>& d) {
        int n = a.size();
        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (d[i] == 0) {
                q.push(i);
            }
        }

        vector<int> r;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            r.push_back(u);

            for (int v : a[u]) {
                if (--d[v] == 0) {
                    q.push(v);
                }
            }
        }

        return r.size() == n ? r : vector<int>{};
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> a(n);
        vector<int> d(n, 0);
        vector<vector<int>> b(m);
        vector<int> e(m, 0);

        for (int i = 0; i < n; i++) {
            for (int u : beforeItems[i]) {
                a[u].push_back(i);
                d[i]++;

                if (group[u] != group[i]) {
                    b[group[u]].push_back(group[i]);
                    e[group[i]]++;
                }
            }
        }

        vector<int> g = f(b, e);
        vector<int> t = f(a, d);
        if (g.empty() || t.empty()) {
            return {};
        }

        vector<vector<int>> c(m);
        for (int x : t) {
            c[group[x]].push_back(x);
        }

        vector<int> r;
        for (int x : g) {
            for (int y : c[x]) {
                r.push_back(y);
            }
        }

        return r;
    }
};