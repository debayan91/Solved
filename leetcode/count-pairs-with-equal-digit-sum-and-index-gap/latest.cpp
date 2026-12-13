class Solution {
public:
    long long countPairs(vector<int>& a, int d) {
        int n = size(a);
        map<int, int> m;
        auto f = [](int x){
            int sum = 0;
            while(x){
                sum += x % 10;
                x /= 10;
            }
            return sum;
        };
        long long res = 0;
        for(int i = 0; i < n; i++){
            if(i >= d){
                m[f(a[i - d])]++;
                res += m[f(a[i])];
            }
        }
        return res;
    }
};