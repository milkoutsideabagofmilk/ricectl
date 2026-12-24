#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {

  if (argc == 1) {
    printf("ricectl\n");
  }

  if (argc > 1) {
    if(strcmp(argv[1], "--help") == 0) {
      printf("Help Test\n");
    }

    if (strcmp(argv[1], "--version") == 0) {
      printf("Version: 0.0.2\n");
    }
  }

  return 0;
}
