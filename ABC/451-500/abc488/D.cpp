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

int n, p[int(2e5 + 5)];
int dp[int(2e5 + 5)][40];

ll ans = 0;
vector<int> edges[int(2e5 + 5)];

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> p[i];
    dp[i][0] = p[i];
  }

  for (int j = 1; j < 40; j++) {
    for (int i = 1; i <= n; i++) {
      int tmp = dp[i][j - 1];
      dp[i][j] = dp[tmp][j - 1];
    }
  }

  for (int i = 1; i <= n; i++) {
    ans += edges[dp[i][39]].size();
    edges[dp[i][39]].emplace_back(i);
  }
  cout << ans << '\n';

  return 0;
}
