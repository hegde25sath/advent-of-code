#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

#define INPUT_SIZE 1978
#define ARRAY_SIZE 1000
#define ARRAY_MIN 100

int product_top_3_freq(const int freq[]) {
  int top_counts[3] = {0, 0, 0};
  int top_nums[3] = {-1, -1, -1};

  for (int i = ARRAY_MIN; i <= ARRAY_SIZE - 1; i++) {
    int count = freq[i];
    if (count == 0) continue;

    if (count > top_counts[0]) {
      top_counts[2] = top_counts[1];
      top_nums[2] = top_nums[1];

      top_counts[1] = top_counts[0];
      top_nums[1] = top_nums[0];

      top_counts[0] = count;
      top_nums[0] = i;
    } else if (count > top_counts[1]) {
      top_counts[2] = top_counts[1];
      top_nums[2] = top_nums[1];

      top_counts[1] = count;
      top_nums[1] = i;
    } else if (count > top_counts[2]) {
      top_counts[2] = count;
      top_nums[2] = i;
    }
  }
  return top_nums[0] * top_nums[1] * top_nums[2];
}

int product_bot_3_freq(const int freq[]) {
  int min_counts[3] = {INT_MAX, INT_MAX, INT_MAX};
  int min_nums[3] = {-1, -1, -1};

  for (int i = ARRAY_MIN; i <= ARRAY_SIZE - 1; i++) {
    int count = freq[i];
    if (count == 0) continue;

    if (count < min_counts[0]) {
      min_counts[2] = min_counts[1];
      min_nums[2] = min_nums[1];

      min_counts[1] = min_counts[0];
      min_nums[1] = min_nums[0];

      min_counts[0] = count;
      min_nums[0] = i;
    } else if (count < min_counts[1]) {
      min_counts[2] = min_counts[1];
      min_nums[2] = min_nums[1];

      min_counts[1] = count;
      min_nums[1] = i;
    } else if (count < min_counts[2]) {
      min_counts[2] = count;
      min_nums[2] = i;
    }
  }

  return min_nums[0] * min_nums[1] * min_nums[2];
}

int main() {
  const char* fname = "input.txt";

  FILE* fp = fopen(fname, "r");
  if (!fp) {
    perror("fopen");
    return 1;
  }

  int freq[ARRAY_SIZE] = {0};
  int num = 0;
  for (int i = 0; i < INPUT_SIZE; i++) {
    if (fscanf(fp, "%d", &num) != 1) {
      perror("fscanf");
      fclose(fp);
      return 1;
    }
    freq[num]++;
  }
  fclose(fp);

  printf("%d\n", product_top_3_freq(freq));
  printf("%d\n", product_bot_3_freq(freq));
  return 0;
}
