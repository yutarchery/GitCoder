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
char s[int(1e6 + 5)];

ll dp[int(1e6 + 5)], cnt[int(1e6 + 5)];

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> s[i];
  }

  for (int i = 1; i + 1 <= n; i++) {
    if ('1' < s[i] && '1' < s[i + 1]) {
      cout << -1 << '\n';
      return 0;
    }
  }

  dp[n] = 1;
  cnt[n] = 1;
  for (int i = n - 1; i >= 1; i--) {
    if (s[i] == '1') {
      cnt[i] = 1 + dp[i + 1] * (s[i + 1] - '1');
      cnt[i] %= MOD2;
    } else {
      cnt[i] = 1;
    }

    dp[i] = dp[i + 1] + cnt[i];
    dp[i] %= MOD2;
  }

  ll ans = (dp[1] - 1 + MOD2) % MOD2;
  cout << ans << '\n';

  return 0;
}
