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

int w;
char s[2][int(2e5 + 5)];

int dp[int(2e5 + 5)][3];

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> w;
  for (int i = 0; i <= 1; i++) {
    for (int j = 1; j <= w; j++) {
      cin >> s[i][j];
    }
  }

  for (int j = 1; j <= w; j++) {
    dp[j][0] = max(dp[j - 1][0], max(dp[j - 1][1], dp[j - 1][2]));

    if (s[0][j] == '.') {
      dp[j][1] = max(dp[j - 1][0], dp[j - 1][2]) + 1;
    }
    if (s[1][j] == '.') {
      dp[j][2] = max(dp[j - 1][0], dp[j - 1][1]) + 1;
    }
  }

  cout << max(dp[w][0], max(dp[w][1], dp[w][2])) << '\n';

  return 0;
}
