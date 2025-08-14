#include <bits/stdc++.h>
using namespace std;
void solve() {
  int n;
  cin >> n;
  int mod = 1000000007;
  int ans = 1;
  for (int i = 0; i < n; i++) {
    ans *= 2;
    ans %= mod;
  }
  cout << ans % mod << endl;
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
