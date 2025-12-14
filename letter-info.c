#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

#define ASCII_MAX 256
#define MAX_PATH_LENGTH 100

int main() {
  char* user_path = (char*)malloc(sizeof(char) * MAX_PATH_LENGTH);
  if (user_path == NULL) return 0;
  puts("Enter a path to your file");
  fgets(user_path, MAX_PATH_LENGTH, stdin);

  if (user_path == NULL) {
    printf("errno: %d", errno);
    perror(user_path);
    return 0;
  }

  user_path[strcspn(user_path, "\n")] = '\0';

  FILE* file_text = fopen(user_path, "r");
  if (NULL == file_text) return 0;

  int map[ASCII_MAX] = {0};
  int i = 0;
  int input = 0;
  
  while ((input = fgetc(file_text)) != EOF) {
    map[input]++;
    i++;
  }
  fclose(file_text);
  free(user_path);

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
