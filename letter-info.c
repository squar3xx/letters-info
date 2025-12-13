#include <stddef.h>
#include <stdio.h>

#define ASCII_MAX 256

int main() { 
  FILE* file_text = fopen("/home/squar3xx/Documents/1342-0.txt", "r");

  int map[ASCII_MAX] = {0};
  int i = 0;
  int input = 0;
  
  while ((input = fgetc(file_text)) != EOF) {
    map[input]++;
    i++;
  }
  fclose(file_text);

  i = 0;
  
  FILE* file_input = fopen("file_result.txt", "w");

  for (; i < ASCII_MAX; i++) {
    if (map[i] > 0 && i != '\n') {
      fprintf(file_input, "The symbol - \"%c\". ", (char)i);
      fprintf(file_input, "His frequency in string - %d\n", map[i]);
    } else if (map[i] > 0 && i == '\n') {
      fprintf(file_input, "The symbol - \"\\n\". ");
      fprintf(file_input, "His frequency in string - %d\n", map[i]);
    }
  }
  fclose(file_input);

  return 0;
}
