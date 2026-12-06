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

int n, a[505][505];

const int di[4] = {-1, 0, 1, 0}, dj[4] = {0, -1, 0, 1};
queue<Pii> que;
int ans[505][505];

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> n;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      cin >> a[i][j];
    }
  }

  que.push({1, 1});
  ans[1][1] = 1;

  while (!que.empty()) {
    Pii q = que.front();
    que.pop();

    for (int k = 0; k < 4; k++) {
      int i = q.first + di[k], j = q.second + dj[k];

      if (1 <= i && i <= n && 1 <= j && j <= n && ans[i][j] == 0) {
        if (ans[q.first][q.second] % 2 == 0) {
          if (a[q.first][q.second] < a[i][j]) {
            que.push({i, j});
            ans[i][j] = ans[q.first][q.second] + 1;
          }
        } else {
          if (a[q.first][q.second] > a[i][j]) {
            que.push({i, j});
            ans[i][j] = ans[q.first][q.second] + 1;
          }
        }
      }
    }
  }

  cout << (ans[n][n] > 0 ? ans[n][n] : -1) << '\n';

  return 0;
}
