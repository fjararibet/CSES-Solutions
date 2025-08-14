#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve() {
  int t;
  cin >> t;
  set<pair<ll, ll>> tests;
  for (int i = 0; i < t; i++) {
    int a, b;
    cin >> a >> b;
    tests.insert({a, b});
  }
  int count = 1;
  count++;
  int step_size = 1;
  pair<int, int> pos = {0, 0};
  while (true) {
    pos.second++;
    count++;
    if (tests.find(pos) != tests.end()) {
      cout << count << endl;
    }
    // down
    for (int k = 0; k < step_size; k++) {
      ++pos.first;
      count++;
      if (tests.find(pos) != tests.end()) {
        cout << count << endl;
      }
    }
    // left
    for (int k = 0; k < step_size; k++) {
      --pos.second;
      count++;
      if (tests.find(pos) != tests.end()) {
        cout << count << endl;
      }
    }
    step_size++;
    ++pos.first;
    count++;
    if (tests.find(pos) != tests.end()) {
      cout << count << endl;
    }

    // right
    for (int k = 0; k < step_size; k++) {
      pos.second++;
      count++;
      if (tests.find(pos) != tests.end()) {
        cout << count << endl;
      }
    }
    // up
    for (int k = 0; k < step_size; k++) {
      pos.first--;
      count++;
      if (tests.find(pos) != tests.end()) {
        cout << count << endl;
      }
    }
    step_size++;
  }
  // for (auto v : grid) {
  //   for (auto e : v) {
  //     cout << e << " ";
  //   }
  //   cout << endl;
  // }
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
