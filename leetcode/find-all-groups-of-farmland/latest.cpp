class Solution {
public:
    void f(auto& land, int i, int j, auto& res, auto& current){
        int m = size(land), n = size(land[0]);
        if(i < 0 || i > m - 1 || j < 0 || j > n - 1 || land[i][j] != 1) return;
        current[0] = max(current[0], i);
        current[1] = max(current[1], j);
        land[i][j] = 2;
        f(land, i + 1, j, res, current);
        f(land, i, j + 1, res, current);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = size(land), n = size(land[0]);
        vector<vector<int>> res;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(land[i][j] == 1){
                    vector<int> current = {i, j};
                    f(land, i, j, res, current);
                    current.insert(current.begin(), {i, j});
                    res.push_back(current);
                }
            }
        }
        return res;
    }
};