#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
  int flag_n = 0;

  if (argc == 1) {
    printf("\n");
    return EXIT_SUCCESS;
  }

  if (strcmp(argv[1], "-n") == 0) {
    flag_n = 1;
  }

  for (int i = (flag_n) ? 2 : 1; i < argc; ++i) {
    printf(argv[i], "%s");
    if (i != argc - 1) {
      putchar(' ');
    }
  }
  if (!flag_n)
    printf("\n");

  return EXIT_SUCCESS;
}
