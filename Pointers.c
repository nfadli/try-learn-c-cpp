#include <stdio.h>
int main() {
  int x = 12;
  int *x_ptr = &x;
  printf("Acces value : %d\n", *x_ptr);
  printf("x Address: %p\n", &x);
  printf("Get x Address from x_ptr: %p\n", x_ptr);
}
