#include <stddef.h>
#include <stdio.h>
#include <string.h>

#define ASCII_MAX 256
#define MAX_LENGTH_STRING 10000

size_t safe_input(char *symb) {
  size_t i = 0;

  while (i < MAX_LENGTH_STRING && (symb[i] = getchar()) != '\n' &&
         symb[i] != EOF) {
    i++;
  }
  symb[i] = '\0';
  return i;
}
// void print_symbols_info(int* map, size_t size)
int main() {
  char input[MAX_LENGTH_STRING];

  puts("Enter the string");
  size_t size_string = safe_input(input);

  if (size_string > MAX_LENGTH_STRING | size_string <= 0) {
    puts("\n\nIncorrect length of string!!!\n");
    return 0;
  }

  int map[ASCII_MAX] = {0};
  int i = 0;
  while (input[i] != '\0' && input[i] != EOF && i < size_string) {
    map[(int)input[i]]++;
    i++;
  }
  i = 0;

  for (; i < ASCII_MAX; i++) {
    if (map[i] > 0) {
      printf("The symbol - \"%c\". ", (char)i);
      printf("His frequency in string - %d\n", map[i]);
    }
  }

  return 0;
}
