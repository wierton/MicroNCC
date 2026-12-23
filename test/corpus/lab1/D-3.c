

/**
int a, b;
**comments
/\\\\\\\\\\\\\\\\\\\/
/
*/
int /*/**\function\*/ maxFunction(int a, // int y) {
                                  // parameters: a,b
                                  int /*z*/ b) {
  int z;
  /*****
  int z = a;
  ****\*/
  if (a > b) { /*{
    z = 1; a = 3;
    b = a * 2;/*} \\\
    \\
    */
    z = a;
  } else { // b > a comments*//\\//*
    //\\*//\\*//\\//*//\\*//\\//
    z = b;
  }
  return z /*ends\/\/\/\/\/\/*/;
}

/* E 组测试用例 */

/*5.1 E1.1*/

int test_for_wrong_oct_number() {
  int _correct_oct_number_ = 007216;
  int _wrong_oct_number_ = 01826;
  int _correct_oct_number2_ = 0000126;
}

/* Error type A at Line 4: Illegal octal number "01826" */

int test_for_wrong_dhex_number() {
  int _wrong_dhex_number_ = 0xFs396;
  int _wrong_dhex_number2_ = 0xxF396;
}

/* Error type A at Line 3: Illegal hexadecimal number "0xFs396" */
/* Error type A at Line 4: Illegal hexadecimal number "0xxF396" */

/*5.2 E1.2*/

float function() {
  float x1 =.e - 1;
  float x2 = 2.34e. - 1;

  return x1 + x2;
}

/* Error type A at line 3: Illegal float number '.e-1' */
/* Error type A at line 4: Illegal float number '2.34e.' */

float function()

{
  float a = e1 .2;
  float b = e - ;
}

/* Error type A at line 3: Illegal float number '.2' */
/* Error type B at line 4: syntax error. (unexpected near ';') */

/*5.3 E1.3*/

/*
* @code
*/

/*
* @param int a
*/

int func(int a) {
  int i = 1, N = 10; //\/*/\/\/\/\/\/\/\/ i = i +1;
  int sum;
  while (i /*>=<*/ <= N) {
    sum /*/ ~~ */ = sum + i;
    i = i + 1;
    /* TODO
    definition 12345
    */
  }

  put_int /*(*/ (sum); // assert(sum == ?);

  return /*-1;*/ 0;
}
/* end of function/*\*/

/*
* comments
*/
int main() {
  int n, n2, /**/ n1, n0 //\//*/;

      while (n < 10) {
    n2 = n / 1 + 2;
    /*This is a comment.\
    /\//\/******\/\/\/\/
    if(n == (n0)) {
    put_int(n);
    }
    */
    n1 = (n / 10) + 10;
    n0 = n + 10;

    // put_int(n);\\*/;
    if (n == func(n2) * func(n1) + func(n0))
put_int(/*(m+*/n));
    /*\}*\/*
    }*/
    n /*_1*/ = n + 1;
  }
  return /**/ 0;
}

int func(int n) { // function
  return n /*\*/ * n /**\2*/ * n;
}

/**end of function~


/* Error type B at line 7, near 'while' */
/* Error type B at line 19, near ')' */
/* Error type A at Line 32: met EOF */
