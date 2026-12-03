#include <bits/stdc++.h>
using namespace std;

typedef vector<int> vi;

int main() {
  // cin.tie(0)->sync_with_stdio(false);

  // Every row contains indices of the trees in that row
  vector<vector<bool>> grid;

  string line;
  while (getline(cin, line)) {
    vector<bool> row;
    for (char c : line) {
      row.push_back(c == '#');
    }
    grid.push_back(row);
  }

  // grid is now an NxN grid of bools
  int N = grid.size();
  cout << N << " " << grid[0].size() << "\n";

  int ans = 0;

  for (int i = 0; i < N * N; i++) {
    for (int j = 0; j < N * N; j++) {
      if (i == j) continue;

      // i and j are coordinates
      int ic = i % N;
      int ir = i / N;
      int jc = j % N;
      int jr = j / N;

      // If not both trees, continue
      if (!grid[ir][ic] || !grid[jr][jc]) continue;

      // Could these possibly be a square?
      // Require j to be up and to the right of i, if possible

      if (jc <= ic) continue;
      if (jr > ir) continue;

      // Find the other vertices
      int dc = jc - ic;
      int dr = -(jr - ir);

      // Bottom right
      int brc = jc + dr;
      int brr = jr + dc;

      if (brc >= N || brr >= N || brc < 0 || brr < 0) continue;
      if (!grid[brr][brc]) continue;

      // Bottom left
      int blc = (ic + brc - jc);
      int blr = (ir + brr - jr);

      if (blc >= N || blr >= N || blc < 0 || blr < 0) continue;
      if (!grid[blr][blc]) continue;

      ans++;
    }
  }

  cout << ans << "\n";

  return 0;
}
