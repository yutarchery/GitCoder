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

ll my_pow(ll a, ll n, ll mod) {
  if (a == 0) {
    return 0;
  }
  if (n == 0) {
    return 1;
  }

  if (n % 2 == 0) {
    return my_pow(a * a % mod, n / 2, mod);
  } else {
    return a * my_pow(a, n - 1, mod) % mod;
  }
}

int n;
ll m, a[505];

int group[505];
vector<Pli> graph[505];
priority_queue<pair<ll, Pii>> que;

int calc_group(int u) {
  int gu = group[u];

  if (u == gu) {
    return group[u];
  }

  return group[u] = calc_group(gu);
}

void unite(int u, int v) {
  int gu = calc_group(u), gv = calc_group(v);

  group[u] = min(gu, gv);
  group[v] = min(gu, gv);
  group[max(gu, gv)] = min(gu, gv);

  return;
}

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    group[i] = i;
  }

  for (int i = 1; i <= n; i++) {
    for (int j = i + 1; j <= n; j++) {
      ll now = my_pow(a[i], a[j], m) + my_pow(a[j], a[i], m);
      now %= m;

      graph[i].push_back({now, j});
      graph[j].push_back({now, i});

      que.push({now, {i, j}});
    }
  }

  ll ans = 0;
  while (!que.empty()) {
    pair<ll, Pii> q = que.top();
    que.pop();

    int u = q.second.first, v = q.second.second;
    if (calc_group(u) == calc_group(v)) {
      continue;
    }

    ans += q.first;
    unite(u, v);
  }
  cout << ans << '\n';

  return 0;
}
