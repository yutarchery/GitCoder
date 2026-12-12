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

int n, m;
int sr[int(2e5 + 5)], sc[int(2e5 + 5)], tr[int(2e5 + 5)], tc[int(2e5 + 5)];

Pii s[int(2e5 + 5)], t[int(2e5 + 5)];
map<Pii, int> t_idx;
bool visited[int(2e5 + 5)];

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> sr[i] >> sc[i];
    s[i] = {sr[i], sc[i]};
  }
  sort(s + 1, s + n + 1);

  for (int i = 1; i <= m; i++) {
    cin >> tr[i] >> tc[i];
    t[i] = {tr[i], tc[i]};
  }
  sort(t + 1, t + m + 1);
  for (int i = 1; i <= m; i++) {
    t_idx[t[i]] = i;
  }

  int kr_1 = t[1].first - s[1].first, kc_1 = t[1].second - s[1].second;
  int kr_2 = t[m].first - s[n].first, kc_2 = t[m].second - s[n].second;

  for (int i = 1; i <= n; i++) {
    int now_1 = t_idx[{s[i].first + kr_1, s[i].second + kc_1}];
    int now_2 = t_idx[{s[i].first + kr_2, s[i].second + kc_2}];

    if (now_1 == 0 || now_2 == 0) {
      cout << -1 << '\n';
      return 0;
    }

    visited[now_1] = true;
    visited[now_2] = true;
  }

  for (int i = 1; i <= m; i++) {
    if (!visited[i]) {
      cout << -1 << '\n';
      return 0;
    }
  }

  cout << 2 << '\n';
  cout << kr_1 << " " << kc_1 << '\n';
  cout << kr_2 << " " << kc_2 << '\n';

  return 0;
}
