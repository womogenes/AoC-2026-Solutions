#include <stdio.h>

int mod(char c) {
  switch (c) {
    case 'r':
      return 0;
    case 'o':
      return 1;
    case 'y':
      return 2;
    case 'g':
      return 3;
    case 'b':
      return 4;
    case 'v':
      return 5;
  }
}

void main() {
  char input[5000];
  scanf("%s", input);

  int counts[6] = {0};

  // r: 0, o: 1, y: 2, g: 3, b: 4, v: 5

  char* ptr = input;
  while (*ptr != '\0') {
    counts[mod(*ptr)]++;
    ptr++;
  }

  for (int i = 0; i < 6; i++) printf("%d ", counts[i]);
  printf("\n");

  // Greedily move
  int pos = 0;
  while (1) {
    // Find next occurrence of best
    int found = 0;
    for (int best = pos % 6; best != (pos + 1) % 6; best = (best + 5) % 6) {
      if (!counts[best]) continue;

      printf("found %d\n", best);

      counts[best]--;
      found = 1;

      int move = (((best - pos) % 6) + 6) % 6;
      move = move ? move : 6;
      pos += move;
      break;
    }

    if (!found) break;
  }

  printf("%d\n", pos);
}
