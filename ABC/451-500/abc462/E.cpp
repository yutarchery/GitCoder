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

ll a, b, x, y;

ll solve() {
  cin >> a >> b >> x >> y;

  ll diff_x = abs(x), diff_y = abs(y);

  ll ans = min(a, b) * min(diff_x, diff_y) * 2;
  ll rest_x = max(0ll, diff_x - diff_y), rest_y = max(0ll, diff_y - diff_x);

  if (rest_x % 2 == 0) {
    ll now = min((rest_x / 2) * (a + b), 2 * rest_x * b);
    now = min(now, 2 * rest_x * min(a, b));

    ans += now;
  } else {
    ll now =
        min((rest_x + 1) / 2 * a + (rest_x - 1) / 2 * b, (2 * rest_x + 1) * b);
    now = min(now, 2 * rest_x * min(a, b) + b);
    now = min(now, 2 * (rest_x - 1) * min(a, b) + a);

    ans += now;
  }

  if (rest_y % 2 == 0) {
    ll now = min((rest_y / 2) * (a + b), 2 * rest_y * a);
    now = min(now, 2 * rest_y * min(a, b));

    ans += now;
  } else {
    ll now =
        min((rest_y + 1) / 2 * b + (rest_y - 1) / 2 * a, (2 * rest_y + 1) * a);
    now = min(now, 2 * rest_y * min(a, b) + a);
    now = min(now, 2 * (rest_y - 1) * min(a, b) + b);

    ans += now;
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
