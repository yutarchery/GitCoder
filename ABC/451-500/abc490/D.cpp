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

int n, m, y, p[10], u, v, c;
vector<Pii> graph[5005];

bool now[10];
int dist[5005];
bool visited[5005];

int solve(int num) {
  int val = 0;
  fill(now, now + 8, false);
  for (int i = 0; i < 8; i++) {
    if (num % 2 == 1) {
      val += p[i];
      now[i] = true;
    }
    num /= 2;
  }

  if (val > y) {
    return 1e9;
  }

  fill(visited + 1, visited + n + 1, false);
  fill(dist + 1, dist + n + 1, 0);

  queue<int> que;
  que.push(1);
  visited[1] = true;

  while (!que.empty()) {
    int q = que.front();
    que.pop();

    for (Pii next : graph[q]) {
      if (now[next.second] && !visited[next.first]) {
        visited[next.first] = true;
        dist[next.first] = dist[q] + 1;
        que.push(next.first);
      }
    }
  }

  return (visited[n] ? dist[n] : 1e9);
}

int main() {
  // cin の高速化
  std::cin.tie(nullptr);
  ios::sync_with_stdio(false);

  cin >> n >> m >> y;
  for (int i = 0; i < 8; i++) {
    cin >> p[i];
  }
  for (int i = 1; i <= m; i++) {
    cin >> u >> v >> c;
    graph[u].push_back({v, c - 1});
    graph[v].push_back({u, c - 1});
  }

  int ans = 1e9;
  for (int i = 0; i < (1 << 8); i++) {
    ans = min(ans, solve(i));
  }
  cout << (ans < 1e9 ? ans : -1) << '\n';

  return 0;
}
