

int method() {
  {
    int a, b, c;
    c = a + b * a;
    b = a && c;
    return b;
  }

/* Error type B at line 8 : missing '}' */
