#include <bits/stdc++.h>
#include <numeric>
using namespace std;
void solve() {
  int n;
  cin >> n;
  int sum = n * (n + 1) / 2;
  if (sum & 1) {
    cout << "NO" << endl;
    return;
  }
  cout << "YES" << endl;
  vector<int> a;
  vector<int> b;
  for (int i = 1; i <= n / 2; i++) {
    auto& to_push = i & 1 ? a : b;
    to_push.push_back(i);
    to_push.push_back((n / 2) * 2 - i + 1);
  }
  if (n & 1) {
    b.push_back(n);
  }
  cout << a.size() << endl;
  for (auto e : a) {
    cout << e << " ";
  }
  cout << endl;
  cout << b.size() << endl;
  for (auto e : b) {
    cout << e << " ";
  }
  cout << endl;
}
int main() {
  ios::sync_with_stdio(0);
  cin.tie(0);
  int t;
  t = 1;
  // cin >> t;
  while (t--)
    solve();
}
