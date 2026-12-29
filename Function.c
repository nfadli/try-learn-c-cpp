#include <stdio.h>
int add(int x, int y) { return x + y; }
void say_hello() { printf("Hello func\n"); }
int main() {
  int result = add(12, 13);
  printf("Result is : %d\n", result);
  say_hello();
}
