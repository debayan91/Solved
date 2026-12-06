class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& g, vector<int>& t) {
        int m = size(g), n = size(g[0]);
        vector<vector<int>> d(m, vector<int>(n, -1));
        queue<array<int, 2>> q;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if ((!i && (g[i][j] & 1)) || (j == n - 1 && (2 & g[i][j])) ||
                    (i == m - 1 && (g[i][j] & 4)) || (!j && (g[i][j] & 8))) {
                    d[i][j] = 1;
                    q.push({i, j});
                }
            }
        } int a[4] = {-1, 0, 1, 0}, b[4] = {0, 1, 0, -1};
        while(!q.empty()){
            auto [i, j] = q.front(); q.pop(); if(i == t[0] && j == t[1]) return d[i][j];
            for(int k = 0; k < 4; k++)
            {
                if(g[i][j] & (1 << k)){
                    int x = i + a[k], y = j + b[k];
                    if(x >= 0 && x < m && y >= 0 && y < n && d[x][y] == -1){
                        d[x][y] = d[i][j] + 1;
                        q.push({x, y});
                    }
                }
            }
        }
        return -1;
    }
};