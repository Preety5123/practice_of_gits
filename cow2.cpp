#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll N = 1e6+10;

ll n, a[N], suf_sum[N], suf_min[N];
using pll = pair<ll, ll>;

// a < b
bool comp(pll a, pll b) {
    return (a.first * b.second) < (b.first * a.second);
}

int main(){
    // freopen("homework.in", "r", stdin);
    // freopen("homework.out", "w", stdout);
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    suf_sum[n-1] = suf_min[n-1] = a[n-1];
    for (int i = n-2; i >= 0; --i) {
        suf_sum[i] = suf_sum[i+1] + a[i];
        suf_min[i] = min(suf_min[i+1], a[i]);
    }
    pll mx = {0, 1};
    vector<ll> ans;
    for (ll k = 1; k <= n-2; ++k) {
        pll x = {suf_sum[k] - suf_min[k], n - k - 1};
        if (comp(mx, x)) {
            mx = x;
        }
    }
    for (ll k = 1; k <= n-2; ++k) {
        pll x = {suf_sum[k] - suf_min[k], n - k - 1};
        if (mx.first * x.second == x.first * mx.second) {
            ans.push_back(k);
        }
    }
    for (auto x: ans) cout << x << endl;
    return 0;
}