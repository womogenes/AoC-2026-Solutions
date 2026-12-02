#include <stdio.h>

void main() {
  char input[5000];
  scanf("%s", input);

  // r: 0, o: 1, y: 2, g: 3, b: 4, v: 5

  int pos = 0;

  char* ptr = input;
  while (*ptr != '\0') {
    int next;  // mod position it will go to next
    switch (*ptr) {
      case 'r':
        next = 0;
        break;
      case 'o':
        next = 1;
        break;
      case 'y':
        next = 2;
        break;
      case 'g':
        next = 3;
        break;
      case 'b':
        next = 4;
        break;
      case 'v':
        next = 5;
        break;
    }

    int move = (((next - pos) % 6) + 6) % 6;
    move = move ? move : 6;
    pos += move;

    printf("robot now at %d\n", pos);

    ptr++;
  }

  printf("%d\n", pos);
}
