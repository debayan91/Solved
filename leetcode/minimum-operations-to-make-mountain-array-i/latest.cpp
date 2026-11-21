class Solution {
public:
    using ll = long long;
    int minOperations(vector<int>& a) {
        int n = size(a); if(n < 3) return -1;
        ll res = LLONG_MAX; for(int i = 1; i < n - 1; i++){
            ll r = 0, l = 0; priority_queue<ll> pq1, pq2;
            for(int j = 0; j < i; j++){
                ll v = (ll) a[j] + (i - j), w = max((ll) i + 1, v);
                l += w - v;
                pq1.push(w); pq1.push(w);
                l += pq1.top() - w;
                pq1.pop();
            }
            for(int j = n - 1; j > i; j--){
                ll v = 1LL*a[j] + (j - i), w = max(1LL * n - i, v);
                r += w - v;
                pq2.push(w); pq2.push(w);
                l += pq2.top() - w;
                pq2.pop();
            }
            ll v = a[i];
            ll m = max(
                {(ll)i + 1, (ll)n - i, pq1.top(), pq2.top(), v}
            );
            res = min(res, l + r + m - v);
        }
        return res;
    }
};