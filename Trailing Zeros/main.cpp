#include <bits/stdc++.h>
using namespace std;
int ipow(int n, int e) {
  int result = 1;
  for (int i = 0; i < e; i++) {
    result *= n;
  }
  return result;
}
void solve() {
  int n;
  cin >> n;
  int zeros = 0;
  int count = 0;
  int div = ipow(10, count);
  while (n / div >= 1) {
    int last = (n / div) % 10;
    int tens = last * div;
    cout << "last: " << last << endl;
    cout << "tens: " << tens << endl;
    cout << endl;
    zeros += tens / 5;

    // if (last >= 5) {
    //   zeros += 1 * tens;
    // }
    count++;
    div = ipow(10, count);
  }
  cout << endl;
  cout << zeros << endl;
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
