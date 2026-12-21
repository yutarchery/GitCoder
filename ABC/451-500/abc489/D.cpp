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

int n, a[int(2e5 + 5)];
int cnt_in[int(2e5 + 5)];

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    cnt_in[a[i]]++;
  }

  queue<int> que;
  for (int i = 1; i <= n; i++) {
    if (cnt_in[i] == 0) {
      que.push(i);
    }
  }
  while (!que.empty()) {
    int q = que.front();
    que.pop();

    cnt_in[a[q]]--;
    if (cnt_in[a[q]] == 0) {
      que.push(a[q]);
    }
  }

  int ans = 0;
  for (int i = 1; i <= n; i++) {
    if (cnt_in[i] > 0) {
      ans++;
    }
  }
  cout << ans << '\n';

  return 0;
}
