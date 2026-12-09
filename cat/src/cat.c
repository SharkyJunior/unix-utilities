#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  if (argc < 2) {
    printf("stdin to be implemented...");
    return EXIT_SUCCESS;
  }

  FILE *fp = fopen(argv[1], "r");

  if (fp == NULL) {
    printf("cat: %s: No such file or directory", argv[1]);
    return EXIT_FAILURE;
  }

  int ch;
  while ((ch = fgetc(fp)) != EOF) {
    putchar(ch);
  }

  fclose(fp);

  putchar('\n');
  return EXIT_SUCCESS;
}
