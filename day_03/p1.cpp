#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vi;

int main() {
  // cin.tie(0)->sync_with_stdio(false);

  // Every row contains indices of the trees in that row
  vector<set<int>> rows;

  string line;
  while (getline(cin, line)) {
    // Find trees
    set<int> trees;
    for (int i = 0; i < line.size(); i++) {
      char c = line[i];
      if (c == '#') trees.insert(i);
    }
    rows.push_back(trees);
  }

  // Number of rows
  int N = rows.size();
  int count = 0;

  for (int i = 0; i < N; i++) {
    // Look at all pairs of trees
    set<int> s = rows[i];
    for (int j : s) {
      for (int k : s) {
        // Force j < k
        if (k <= j) continue;

        // How many later rows have (j, k)?
        int ii = (k - j) + i;
        if (ii >= N) continue;

        // Does row ii have (j, k)?
        set<int> ss = rows[ii];
        if (ss.count(j) && ss.count(k)) {
          count++;
        }
      }
    }
  }

  cout << count << "\n";

  return 0;
}
