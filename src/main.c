// Библеотеки, которые используются
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {

  // Аргументы, которые можно использовать
  if (argc == 1) {
    printf("ricectl\n");
  }

  if (argc > 1) {
    // Помощь в использования
    if(strcmp(argv[1], "--help") == 0) {
      printf("ricectl - Rice Theme Control\n");

      printf("Usage:\n");
      printf("  ricectl\t[OPTION]\n");

      printf("Options:\n");
      printf("  --help\tShow this help messange\n");
      printf("  --version\tShow version information\n");
    }
    // Версия программы
    else if (strcmp(argv[1], "--version") == 0) {
      printf("Version: 0.0.2\n");
    }

    else {
      printf("Unknown argument: %s\n", argv[1]);
    }
  }

  return 0;
}
