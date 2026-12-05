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

int n;
ll a[int(1e5 + 5)], b[int(1e5 + 5)], c[int(1e5 + 5)];

ll ans = 0;

void solve(int idx) {
  int ok_a = 0, ng_a = n + 1;
  while (ng_a - ok_a > 1) {
    int now = (ok_a + ng_a) / 2;

    if (a[now] < b[idx]) {
      ok_a = now;
    } else {
      ng_a = now;
    }
  }

  int ng_c = 0, ok_c = n + 1;
  while (ok_c - ng_c > 1) {
    int now = (ng_c + ok_c) / 2;

    if (b[idx] < c[now]) {
      ok_c = now;
    } else {
      ng_c = now;
    }
  }

  ans += ll(ok_a) * ll(n - ng_c);
  return;
}

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  sort(a + 1, a + n + 1);
  for (int i = 1; i <= n; i++) {
    cin >> b[i];
  }
  sort(b + 1, b + n + 1);
  for (int i = 1; i <= n; i++) {
    cin >> c[i];
  }
  sort(c + 1, c + n + 1);

  for (int i = 1; i <= n; i++) {
    solve(i);
  }
  cout << ans << '\n';

  return 0;
}
