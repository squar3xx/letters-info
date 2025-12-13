#include <stddef.h>
#include <stdio.h>
#include <string.h>

#define ASCII_MAX 256
#define MAX_LENGTH_STRING 10000

int main() {
  char output[MAX_LENGTH_STRING];
  size_t size_string = strlen(output);
  
  FILE* file_text = fopen("/home/squar3xx/file.txt", "r");

  int map[ASCII_MAX] = {0};
  int i = 0;
  int input = 0;
  
  while ((input = fgetc(file_text)) != EOF) {
    map[input]++;
    i++;
  }
  fclose(file_text);

  i = 0;

  for (; i < ASCII_MAX; i++) {
    if (map[i] > 0 && i != '\n') {
      printf("The symbol - \"%c\". ", (char)i);
      printf("His frequency in string - %d\n", map[i]);
    } else if (map[i] > 0 && i == '\n') {
      printf("The symbol - \"\\n\". ");
      printf("His frequency in stirng - %d\n", map[i]);
    }
  }

  return 0;
}
