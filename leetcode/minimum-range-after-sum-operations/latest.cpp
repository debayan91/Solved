class Solution {
public:
    int minRange(int a, int b, int c) {
        auto f = [](int x, int y){
            if((x < 0 && y > 0)||(x > 0 && y < 0)) return gcd(abs(x), abs(y));
            return max(abs(x), abs(y));
        }; 
        int res = max({a,b,c}) - min({a,b,c}); 
        res = min(res, f(a, b)); res = min(res, f(c, b)); res = min(res, f(a, c)); return res;
    }
};