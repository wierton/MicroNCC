

int cube(int n) { return n * n * n; }

int main() {
  int a = 100, b = 4;
  if (a < cube(b))
    a = cube(b);
  else
    cube(b) = a;
  return a;
}

/* Error type 6 at line 11: The left-hand side of an assignment must be */
