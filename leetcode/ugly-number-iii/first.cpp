using namespace std;
using ll = long long;

class Solution {
public:
    int nthUglyNumber(ll n, ll a, ll b, ll c) {
        ll ab = lcm(a, b), bc = lcm(b, c), ca = lcm(a, c);
        ll abc = lcm(ab, c);
        ll l = 1, h = n * min({a, b, c});
        while (l < h) {
            ll m = l + (h - l) / 2;
            ll count = (m / a) + (m / b) + (m / c) - (m / ab) - (m / bc) - (m / ca) + (m / abc);
            if (count < n)
                l = m + 1;
            else
                h = m;
        }
        return l;
    }
};