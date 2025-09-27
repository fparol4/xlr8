#include "../libs.h"
#include "ft_string.h"

char *ft_concat(char *str_a, char *str_b) {
  int size_a = ft_strlen(str_a);
  int size_b = ft_strlen(str_b);
  int total_size = size_a + size_b + 1;
  char *buffer = malloc(total_size * sizeof(char));
  if (buffer == NULL)
    return NULL;
  int i = 0;
  while (i < size_a) {
    buffer[i] = str_a[i];
    i++;
  }
  i = 0;
  while (i < size_b) {
    buffer[i + size_a] = str_b[i];
    i++;
  }
  buffer[i + size_a] = EOF;
  return buffer;
}

void __test_1__() {
  char *str_a = "I'm fabricio, a man from ...";
  char *str_b = "the outher space";
  char *concated = ft_concat(str_a, str_b);
  printf("R: %s", concated);
}
