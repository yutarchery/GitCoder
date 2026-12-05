#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;
typedef pair<int, int> Pii;
typedef pair<int, ll> Pil;
typedef pair<ll, ll> Pll;
typedef pair<ll, int> Pli;
typedef vector<vector<ll>> Mat;
#define fi first
#define se second
const ll MOD = 1e9 + 7;
const ll MOD2 = 998244353;
const ll MOD3 = 1812447359;
const ll INF = 1ll << 62;
const double PI = 2 * asin(1);
void yes() { cout << "yes\n"; }
void no() { cout << "no\n"; }
void Yes() { cout << "Yes\n"; }
void No() { cout << "No\n"; }
void YES() { cout << "YES\n"; }
void NO() { cout << "NO\n"; }

int n, m, u[int(2e5 + 5)], v[int(2e5 + 5)];
ll c[int(2e5 + 5)];

Pli val_idx[int(2e5 + 5)];
ll dp1[int(2e5 + 5)], dp2[int(2e5 + 5)];
set<int> st;

ll solve() {
  cin >> n >> m;
  fill(dp1 + 1, dp1 + n + 1, 0);
  fill(dp2 + 1, dp2 + n + 1, 0);
  st.clear();

  for (int i = 1; i <= m; i++) {
    cin >> u[i] >> v[i] >> c[i];
    val_idx[i] = {c[i], i};
  }
  sort(val_idx + 1, val_idx + m + 1);

  ll ans = 0;
  for (int i = 1; i <= m; i++) {
    if (val_idx[i].first != val_idx[i - 1].first) {
      auto iter = st.begin();
      while (iter != st.end()) {
        int now = *iter;
        iter++;

        st.erase(now);
        dp1[now] = max(dp1[now], dp2[now]);
      }
    }

    int idx = val_idx[i].second;
    dp2[u[idx]] = max(dp2[u[idx]], dp1[u[idx]]);
    dp2[u[idx]] = max(dp2[u[idx]], dp1[v[idx]] + c[idx]);
    st.insert(u[idx]);
    ans = max(ans, dp2[u[idx]]);

    dp2[v[idx]] = max(dp2[v[idx]], dp1[v[idx]]);
    dp2[v[idx]] = max(dp2[v[idx]], dp1[u[idx]] + c[idx]);
    st.insert(v[idx]);
    ans = max(ans, dp2[v[idx]]);
  }

  return ans;
}

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  int t;
  cin >> t;
  while (t--) {
    cout << solve() << '\n';
  }

  return 0;
}
