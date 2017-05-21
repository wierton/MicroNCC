

struct Type {
  int name;
  int operator;
};
struct {
  struct Type a;
  int b;
} v;
int test_function() {
  int temp = 2;

  v.a.name = temp + v.b;
  v.a.operator= temp;
  v.b.name = v.b * v.b;
  return v.b;
}

/* Error type 13 at line 14: Illegal use of "." */
