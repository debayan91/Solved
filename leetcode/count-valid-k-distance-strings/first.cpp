class Solution {
public:
    using ll = long long;
    ll mod = 1e9 + 7;
    ll modpow(ll a, ll b) {
        ll res = 1;
        while (b) {
            if (b & 1)
                res = res * a % mod;
            a = a * a % mod;
            b >>= 1;
        }
        return res;
    }
    int countValidStrings(int n, int k) {
        
        if (k >= n)
            return modpow(26, n);
        return (modpow(26, k) * modpow(25, n - k)) % mod;
    }
};