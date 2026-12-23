

int compare(int m, int n) {
  int m1, n1;

  if (m < 0)
    m1 = -m;
  if (n < 0)
    n1 = -n;
  return compareP(m1, n1);

  return compare(m1, n1);
}

/* Error type 2 at line 7: Undefined function "compareP" */
