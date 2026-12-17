#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string fractionAddition(string e) {
        vector<int> n, d;
        stringstream x(e);
        string a;
        while (getline(x, a, '+')) {
            stringstream y(a);
            string b;
            bool f = true;
            while (getline(y, b, '-')) {
                if (b.empty()) {
                    f = false;
                    continue;
                }
                int p = b.find('/');
                int u = stoi(b.substr(0, p));
                int v = stoi(b.substr(p + 1));
                if (!f) u = -u;
                n.push_back(u);
                d.push_back(v);
                f = false;
            }
        }
        int l = 1;
        for (int v : d) {
            l = (l / gcd(l, v)) * v;
        }
        int s = 0;
        for (int i = 0; i < (int)n.size(); i++) {
            int m = l / d[i];
            s += n[i] * m;
        }
        int g = gcd(abs(s), l);
        s /= g;
        l /= g;
        string res = to_string(s) + "/" + to_string(l);
        return res;
    }
};