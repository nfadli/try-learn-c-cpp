#include <stdio.h>
enum Mode {
  EASY,         // 0
  NORMAL = 100, // 100
  HARD,         // 2
};
typedef enum {
  ENJOY,
  PROFESIONAL,
  SURVIVOR,
} Level;
int main() {
  enum Mode user_mode = NORMAL;
  printf("User Mode : %d\n", user_mode); // log: User Mode 100
  Level level_user = PROFESIONAL;
  printf("User level : %d\n", level_user);
}
