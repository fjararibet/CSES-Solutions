#include <bits/stdc++.h>
#include <cmath>
using namespace std;
typedef long long ll;
void solve() {
  int n;
  cin >> n;
  for (ll k = 1; k <= n; k++) {
    ll ans = (k * k * k * k - k * k) / 2;

    ll border_count = (k - 1) * 4;
    if (k >= 3)
      ans -= border_count * 2 / 2;

    ll internal_corners_count = 4;
    ll extra_borders = 8;
    if (k >= 4) {
      ans -= internal_corners_count * 4 / 2;
      ans -= extra_borders / 2;
    }
    ll more_extra_border = (k - 4) * 4;
    ll internal_border_count = (k - 3) * 4;
    ll left = (k * k) - (border_count + internal_border_count);
    if (k >= 5) {
      ans -= more_extra_border * 2 / 2;
      ans -= (internal_border_count - 4) * 6 / 2;
      ans -= left * 8 / 2;
    }
    cout << ans << endl;
  }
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
