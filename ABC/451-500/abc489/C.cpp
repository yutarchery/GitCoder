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

int n, q, s, e;
int l[int(2e5 + 5)], r[int(2e5 + 5)];

int solve_s(int s) {
  int ok = 0, ng = n + 1;
  while (ng - ok > 1) {
    int mid = (ok + ng) / 2;
    if (r[mid] <= s) {
      ok = mid;
    } else {
      ng = mid;
    }
  }

  return ok;
}

int solve_e(int e) {
  int ng = 0, ok = n + 1;

  while (ok - ng > 1) {
    int mid = (ok + ng) / 2;
    if (e <= l[mid]) {
      ok = mid;
    } else {
      ng = mid;
    }
  }

  return n - ng;
}

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> n >> q;
  for (int i = 1; i <= n; i++) {
    cin >> l[i] >> r[i];
  }
  sort(l + 1, l + n + 1);
  sort(r + 1, r + n + 1);

  for (int _ = 1; _ <= q; _++) {
    cin >> s >> e;
    cout << solve_s(s) + solve_e(e) << '\n';
  }

  return 0;
}
