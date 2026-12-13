//
#pragma region
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vpi = vector<pii>;
using vpll = vector<pll>;
using vvi = vector<vi>;
using vvll = vector<vll>;
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
const int INF = 1e9;
const ll LINF = 4e18;
const int MOD = 1e9 + 7;
#define popcnt(x) __builtin_popcountll(x)
#define ctz(x) __builtin_ctzll(x)
#define clz(x) __builtin_clzll(x)
#define yes cout << "YES" << '\n'
#define no cout << "NO" << '\n'
template <typename T>
bool chmin(T &a, const T &b) {
    if (b < a) {
        a = b;
        return 1;
    }
    return 0;
}
template <typename T>
bool chmax(T &a, const T &b) {
    if (b > a) {
        a = b;
        return 1;
    }
    return 0;
}
template <typename T>
constexpr T ksm(T a, ll b, T s = 1) {
    for (; b; b >>= 1, a = a * a)
        if (b & 1)
            s = s * a;
    return s;
}
template <typename T>
constexpr T ksm(T a, ll b, T s, auto F) {
    for (; b; b >>= 1, a = F(a, a))
        if (b & 1)
            s = F(s, a);
    return s;
}
template <int M = MOD>
struct ModInt {
  private:
    static constexpr void exgcd(ll a, ll b, ll &x, ll &y) {
        if (!b) {
            x = 1;
            y = 0;
            return;
        }
        exgcd(b, a % b, y, x);
        y -= x * (a / b);
    }
    int x;

  public:
    static constexpr int mod() { return M; }
    constexpr int val() const { return x; }
    constexpr ModInt() : x(0) {}
    constexpr ModInt(ll a) : x((a %= M) < 0 ? a + M : a) {}
    static constexpr ModInt raw(int v) {
        ModInt s;
        s.x = v;
        return s;
    }
    constexpr ModInt inv() const {
        ll ix = 0, iy = 0;
        exgcd(x, M, ix, iy);
        return ModInt(ix);
    }
    constexpr ModInt &operator+=(const ModInt &b) {
        if ((x += b.x) >= M)
            x -= M;
        return *this;
    }
    constexpr ModInt &operator-=(const ModInt &b) {
        if ((x -= b.x) < 0)
            x += M;
        return *this;
    }
    constexpr ModInt &operator*=(const ModInt &b) {
        x = 1LL * x * b.x % M;
        return *this;
    }
    constexpr ModInt &operator/=(const ModInt &b) { return *this *= b.inv(); }
    friend constexpr ModInt operator+(ModInt a, const ModInt &b) { return a += b; }
    friend constexpr ModInt operator-(ModInt a, const ModInt &b) { return a -= b; }
    friend constexpr ModInt operator*(ModInt a, const ModInt &b) { return a *= b; }
    friend constexpr ModInt operator/(ModInt a, const ModInt &b) { return a /= b; }
    friend constexpr ModInt operator-(ModInt a) {
        a.x = a.x ? M - a.x : 0;
        return a;
    }
    friend constexpr bool operator!(const ModInt &a) { return !a.x; }
    friend constexpr bool operator==(const ModInt &a, const ModInt &b) { return a.x == b.x; }
    friend constexpr bool operator!=(const ModInt &a, const ModInt &b) { return a.x != b.x; }
    friend istream &operator>>(istream &in, ModInt &a) {
        ll y;
        in >> y;
        a = y;
        return in;
    }
    friend ostream &operator<<(ostream &out, const ModInt &a) {
        return out << a.x;
    }
};
using mint = ModInt<MOD>;
template <int M>
using mintM = ModInt<M>;
ll modinv(ll n) {
    return mint(n).inv().val();
}
int digits(long long n) {
    if (n == 0)
        return 1;
    int count = 0;
    while (n != 0) {
        count++;
        n /= 10;
    }
    return count;
}
template <typename T = mint>
struct Comb {
    static inline vector<T> f{1}, g{1};
    static void init(int n) {
        int cur = sz(f);
        if (n < cur)
            return;
        n = max(n, cur + 100);
        f.resize(n + 1);
        g.resize(n + 1);
        for (int i = cur; i <= n; i++)
            f[i] = f[i - 1] * T::raw(i);
        g[n] = f[n].inv();
        for (int i = n - 1; i >= cur; i--)
            g[i] = g[i + 1] * T::raw(i + 1);
    }
    static T C(int n, int r) {
        if (r < 0 || r > n)
            return 0;
        init(n);
        return f[n] * g[r] * g[n - r];
    }
    static T fac(int n) { return n < 0 ? 0 : (init(n), f[n]); }
    static T ifac(int n) { return n < 0 ? 0 : (init(n), g[n]); }
    static T inv(int n) { return n <= 0 ? 0 : (init(n), g[n] * f[n - 1]); }
};
ll nCr(ll n, ll r) {
    return Comb<>::C(n, r).val();
}
ll modpow(ll a, ll b, ll mod = MOD) {
    a = (a % mod + mod) % mod;
    ll res = 1;
    while (b) {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
pll fib(ll n) {
    if (!n)
        return {0, 1};
    auto [a, b] = fib(n >> 1);
    ll c = (a * ((2 * b - a + MOD) % MOD)) % MOD;
    ll d = (a * a % MOD + b * b % MOD) % MOD;
    return (n & 1) ? pll{d, (c + d) % MOD} : pll{c, d};
}
bool prime(int x) {
    if (x < 2)
        return 0;
    for (int i = 2; i <= x / i; i++) {
        if (x % i == 0)
            return 0;
    }
    return 1;
}
bool square(long long x) {
    if (x < 0) return false;
    long long r = sqrtl(x);
    return r * r == x;
}
// const ll MOD = 998244353
struct InputReader {
    template <typename T>
    operator T() {
        T val;
        cin >> val;
        return val;
    }
};
InputReader input() { return InputReader{}; }
template <typename T1, typename T2>
ostream &operator<<(ostream &os, const pair<T1, T2> &p) {
    return os << p.first << " " << p.second;
}
template <typename T1, typename T2>
istream &operator>>(istream &is, pair<T1, T2> &p) {
    return is >> p.first >> p.second;
}
template <typename T>
ostream &operator<<(ostream &os, const vector<T> &v) {
    for (size_t i = 0; i < v.size(); i++) {
        os << (i ? " " : "") << v[i];
    }
    return os;
}
template <typename... Args>
void read(Args &...args) {
    (cin >> ... >> args);
}
template <typename T>
vector<T> read_vec(int n) {
    vector<T> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    return v;
}
template <typename... Args>
void output(const Args &...args) {
    bool first = 1;
    ((cout << (first ? "" : " ") << args, first = 0), ...);
    cout << "\n";
}
///
vector<bool> sieve(int n) {
    vector<bool> isPrime(n + 1, 1);
    if (n >= 0)
        isPrime[0] = 0;
    if (n >= 1)
        isPrime[1] = 0;
    for (int i = 2; i * i <= n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= n; j += i)
                isPrime[j] = 0;
        }
    }
    return isPrime;
}
ll floor_(ll a, ll b) {
    ll q = a / b;
    ll r = a % b;
    if (r != 0 && ((r > 0) != (b > 0)))
        --q;
    return q;
}
ll ceil_(ll a, ll b) {
    ll q = a / b;
    ll r = a % b;
    if (r != 0 && ((r > 0) == (b > 0)))
        ++q;
    return q;
}
vector<pair<ll, int>> factorize(ll n) {
    vector<pair<ll, int>> res;
    for (ll p = 2; p <= n / p; ++p) {
        if (n % p == 0) {
            int count = 0;
            while (n % p == 0) {
                n /= p;
                ++count;
            }
            res.eb(p, count);
        }
    }
    if (n > 1)
        res.eb(n, 1);
    return res;
}
vector<ll> divisors(ll n) {
    vector<ll> res;
    for (ll i = 1; i <= n / i; i++) {
        if (n % i == 0) {
            res.pb(i);
            if (i != n / i)
                res.pb(n / i);
        }
    }
    return res;
}
template <typename T>
vector<ll> prefix_sum(const vector<T> &a) {
    vector<ll> pref(a.size() + 1);
    for (int i = 0; i < sz(a); i++)
        pref[i + 1] = pref[i] + a[i];
    return pref;
}
void debayan();
template <typename T>
vector<int> compress(const vector<T> &a) {
    vector<T> b = a;
    sort(all(b));
    b.erase(unique(all(b)), b.end());
    vector<int> res(sz(a));
    for (int i = 0; i < sz(a); i++)
        res[i] = lower_bound(all(b), a[i]) - b.begin();
    return res;
}
// (a / b) mod MOD
ll divmod(ll a, ll b) {
    return (mint(a) / mint(b)).val();
}
// 1 + x + ... + x^(n-1)
ll geom(ll x, ll n) {
    if (n == 0)
        return 0;
    mint r(x);
    if (r == 1)
        return n % MOD;
    if (r == 0)
        return 1;
    return ((ksm(r, n) - 1) / (r - 1)).val();
}
vector<int> topo(const vector<vector<int>> &g) {
    int n = g.size();
    vector<int> indeg(n);
    for (auto &adj : g)
        for (int v : adj)
            indeg[v]++;
    queue<int> q;
    for (int i = 0; i < n; i++)
        if (!indeg[i])
            q.push(i);
    vector<int> res;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        res.pb(u);

        for (int v : g[u])
            if (--indeg[v] == 0)
                q.push(v);
    }
    return res;
}
using pli = pair<ll, int>;
ll first_1(ll lo, ll h, auto pred) {
    while (lo < h) {
        ll mid = lo + (h - lo) / 2;
        if (pred(mid))
            h = mid;
        else
            lo = mid + 1;
    }
    return lo;
}
ll last_1(ll lo, ll h, auto pred) {
    while (lo < h) {
        ll mid = lo + (h - lo + 1) / 2;
        if (pred(mid))
            lo = mid;
        else
            h = mid - 1;
    }
    return lo;
}
#ifdef LOCAL
mt19937_64 rng(114514);
#else
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
#endif
ll randint(ll l, ll r) {
    return uniform_int_distribution<ll>(l, r)(rng);
}
//------------------------------------------------------------------------------------------------------------------------------------------------
#pragma endregion
// int main() {
// #ifdef LOCAL
//     // freopen("input.txt", "r", stdin);
// #endif
//     ios::sync_with_stdio(0);
//     cin.tie(nullptr);
//     int T = 1;
//     cin >> T;
//     while (T--)
//         debayan();
//     return 0;
// }
void debayan() {
}
//
class Solution {
public:
    int longestGoodSubsequence(vector<int>& a) {
        int x = *max_element(all(a)) - *min_element(all(a));
        auto p = sieve(x);
        map<int, int> m; int res = 1;
        for(int v : a){
            int c = 1;
            for(auto& [k, l] : m) if(p[abs(v - k)]) chmax(c, l + 1);
            chmax(m[v], c);
            chmax(res, c);
        }
        return res;
    }
};