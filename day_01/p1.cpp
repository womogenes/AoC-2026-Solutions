#include <bits/stdc++.h>

#include <fstream>
#include <iostream>

using namespace std;

typedef vector<int> vi;
typedef pair<int, int> pii;

int main() {
  cin.tie(0)->sync_with_stdio(false);

  fstream fin("day_01.in", ios_base::in);

  map<int, int> counts;

  int x;
  while (fin >> x) {
    auto it = counts.find(x);
    if (it != counts.end()) {
      counts[x]++;
    } else {
      counts.insert({x, 0});
    }
  }

  vector<pii> counts_vec;
  for (auto [n, count] : counts) {
    counts_vec.push_back({count, n});
  }
  sort(counts_vec.begin(), counts_vec.end());

  int n = counts_vec.size();

  // Part 1
  int ans = 1;
  for (int i = n - 1; i >= n - 3; i--) {
    ans *= counts_vec[i].second;
  }
  cout << ans << "\n";

  // Part 2
  int ans_p2 = 1;
  for (int i = 0; i <= 2; i++) {
    ans_p2 *= counts_vec[i].second;
  }
  cout << ans_p2 << "\n";

  return 0;
}
