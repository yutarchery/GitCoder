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

int k;
bool dp[55][int(1e5 + 5)];

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> k;
  int rest = k, sum = 0;
  while (rest > 0) {
    sum += rest % 10;
    rest /= 10;
  }

  queue<Pii> que;
  que.push({sum, 0});
  dp[sum][0] = true;
  for (int j = 1; j <= 9; j++) {
    if (j <= sum) {
      que.push({j, j % k});
      dp[j][j % k] = true;
    }
  }

  while (!que.empty()) {
    Pii q = que.front();
    que.pop();

    for (int j = 0; j <= 9; j++) {
      if (q.first + j <= sum && !dp[q.first + j][(q.second * 10 + j) % k]) {
        dp[q.first + j][(q.second * 10 + j) % k] = true;
        que.push({q.first + j, (q.second * 10 + j) % k});
      }
    }
  }

  for (int i = 1; i <= sum; i++) {
    if (dp[i][0]) {
      cout << i << '\n';
      return 0;
    }
  }

  return 0;
}
