#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
int main() {
  int x;
  float y;
  double a;
  char myChar;
  bool active;
  printf("int : %zu bytes\n", sizeof(x));
  printf("Float : %zu bytes\n", sizeof(y));
  printf("Double : %zu bytes\n", sizeof(a));
  printf("Char : %zu bytes\n", sizeof(myChar));
  printf("Boolean: %zu bytes\n", sizeof(myChar));
  int *empty_memory = malloc(200);
  if (empty_memory == NULL) {
    return 1;
  }
  printf("empty_memory : %zu\n", sizeof(empty_memory));
}
