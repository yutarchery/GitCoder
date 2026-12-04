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
ll l[6005], p[6005];

bool visited[6005][6005];
ll dp[6005][6005];

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> l[i] >> p[i];
  }

  for (int i = 0; i <= n; i++) {
    for (int j = 0; j <= n + 1; j++) {
      dp[i][j] = 1e18;
    }
  }

  visited[0][1] = true;
  dp[0][1] = 0;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      if (!visited[i - 1][j]) {
        continue;
      }

      visited[i][j] = true;
      dp[i][j] = min(dp[i][j], dp[i - 1][j]);

      if (l[i] <= j) {
        visited[i][j + 1] = true;
        dp[i][j + 1] = min(dp[i][j + 1], dp[i - 1][j] + p[i]);
      }
    }
  }

  ll ans = 1e18;
  for (int j = l[n]; j <= n; j++) {
    if (visited[n - 1][j]) {
      ans = min(ans, dp[n - 1][j] + p[n]);
    }
  }
  cout << (ans == 1e18 ? -1 : ans) << '\n';

  return 0;
}
