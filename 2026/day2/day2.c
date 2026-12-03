#include <stdio.h>
#include <stdlib.h>

typedef enum {
  RED,
  ORANGE,
  YELLOW,
  GREEN,
  BLUE,
  VIOLET
} colour;

int main(void) {
  int distance = 0;
  const int dist[6][6] = {
      {6, 1, 2, 3, 4, 5},
      {5, 6, 1, 2, 3, 4},
      {4, 5, 6, 1, 2, 3},
      {3, 4, 5, 6, 1, 2},
      {2, 3, 4, 5, 6, 1},
      {1, 2, 3, 4, 5, 6}
  };

  const char* f = "input.txt";
  FILE* fp = fopen(f, "r");
  if (!fp) {
    perror("fopen");
    return EXIT_FAILURE;
  }
  int c;
  colour curr_colour = RED;
  colour next_colour;
  while (((c = fgetc(fp)) != EOF) && (c != '\n')) {
    switch(c) {
      case 'r':
        next_colour = RED;
        break;
      case 'o':
        next_colour = ORANGE;
        break;
      case 'y':
        next_colour = YELLOW;
        break;
      case 'g':
        next_colour = GREEN;
        break;
      case 'b':
        next_colour = BLUE;
        break;
      case 'v':
        next_colour = VIOLET;
        break;
      default:
        fprintf(stderr, "invalid char\n");
        fclose(fp);
        return EXIT_FAILURE;
    }

    distance += dist[curr_colour][next_colour];
    curr_colour = next_colour;
  }
  fclose(fp);
  printf("%d\n", distance);
  return EXIT_SUCCESS;
}
