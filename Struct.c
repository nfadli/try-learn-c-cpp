struct Data {
  char *username;
  int id;
};
typedef struct {
  char *username;
  char *phone;

} Data2;
int main() {
  // need struct keyword
  struct Data user1 = {
      .username = "Profile 1",
      .id = 12,
  };
  // no need because typedef already handle
  Data2 user2 = {
      .username = "Profile 2",
      .phone = "18 PRO Max",
  };
}
