int main() {
	char _i8;
	unsigned char _u8;
	short _i16;
	unsigned short _u16;
	int _i32;
	unsigned int _u32;
	long long _i64;
	unsigned long long _u64;

	3f; 3F; 3.f; 3.F; .3f; .3F; 3.3f; 3.3F;
	3l; 3L; 3u; 3U;

	.f; .F;
	A.f; A.F;

	_i8 = 12; _u8 = 12; _i16 = 12; _u16 = 12;
	_i32 = 12; _u32 = 12; _i64 = 12; _u64 = 12;

	_i8 = _u8;
	_i8 = (_u8 + 12) + _u8;
	_i8 = (12 + _u8) + _u8;

	_u8 = (_u8 + 12) + _u8;
	_u8 = (12 + _u8) + _u8;

	return 0;
}



int main() {
  int a[10][10], b[10][10];
  int i, j, N = 10;
  while (i < N) {
    while (j < N) {
      a[i][j] = b[i][j] + i * j;
      a[i][j - 1] = a[i][j][0];
      j = j + 1;
    }
    i = i + 1;
  }
  return 0;
}

/* Error type 10 at line 10: Illegal use of "[]" */


int bbSort(int n) {
  int exchange;
  int i, j, temp;
  int p[50];

  while (i < n) {
    i = i + 1;
    exchange = 1;

    while (j < n) {
      j = j + 1;
      if (p[j] > p[j + 1]) {
        temp = p[j + 1];
        p[j + 1] = p[j];
        p[j] = temp;
        exchange = 0;
      }
    }
    if (exchange() == 0)
      p[i] = -1;
  }
  return 0;
}

/* Error type 11 at line 22: "exchange" must be a function */


int main() {
  int a[10];
  int i = 0, N = 10;

  int max = 0;
  while (i < N) {
    a[i] = i * i - i * 2 + 1;
    i = i + 1;
  }
  i = 0;
  while (i < N) {
    if (max < a[i]) {
      max = a[0.5];
      i = i + 1;
    }
  }
  return 0;
}

/* Error type 12 at line 13: Array argument is not an integer */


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


struct _price {
  float a, b;
};

struct _product {
  float x, y;
  struct _price price;
};

int main() {
  struct _product v1, v2;
  float p, q;
  p = v1.x + v1.y * v1.price.a;
  q = v2.x + v2.y * v2.b * v2.price.b;
  return 0;
}

/* Error type 14 at line 15: Un-existed field "b" */


struct Food {
  int num, weight;
  float price;
  float time;
};

int main() {
  struct Food food;
  struct Food2 {
    int weight1 = 2;
  } food2;
  food.weight = food2.weight1;
  return food.weight;
}

/* Error type 15 at line 11: Initialized struct field */


struct Product {
  int name;
  int weight;
  struct Price {
    int d;

    int p;
  } price;
} product;
struct Price {
  int p1;
  int p2;
};

int main() {
  product.name = 1;
  product.weight = 2;
  return product.name * product.weight;
}

/* Error type 16 at line 9: Duplicated name "Price" */


struct Food {
  int price, weight;
};
struct Drink {
  int sweet1;
  int price1;
};
struct Drink2 {
  int sweet2;
  int price2;
};
int main()

{
  struct Food meat;
  struct Food2 vegetable;
  struct Drink orange;
  return 0;
}

/* Error type 17 at line 15: Undefined struct "Food2" */


struct Food {
  int price;
  float weight;
  struct Price {
    int p;
  } price;
};

int main() {
  struct Food food;
  food.price = 25;
  food.weight = 0.5;
  return 0;
}

/* Error type 15 at line 6: Redefined field "price" */


struct Food {
  int price;
  float weight;
} food;

int set_Item(struct Food temp) {
  temp.price = 10;
  temp.weight = 0.5;
  return 0;
}
int main() {
  int temp1 = 20;
  struct Food food2;
  food2.price = temp1;
  food2.weight = 0.5;
  set_Item(food, food2);
  return 0;
}

/* Error type 9 at line 17: The method "set_Item" is not applicable for */


struct Product {
  int x;
  int y;
  int z;
} a;
int testFunction(int x1, int y1) {
  a.x = x1;
  a.y = y1;
  a.z = z1;
  return 0;
}

/* Error type 1 at line 10: Undefined variable "z1" */


struct Food {
  int price;

  float weight;
} food;

int main() {
  int a[10];
  int temp = 20;
  struct Food food2;
  food2.price = 25;
  food2.weight = 0.5;
  food.price = temp;
  food = a + food2;
  return 0;
}

/* Error type 7 at line 14: Type mismatched */


int compare(int m, int n) {
  int m1, n1;

  if (m < 0)
    m1 = -m;
  if (n < 0)
    n1 = -n;
  return compareP(m1, n1);
}

/* Error type 2 at line 7: Undefined function "compareP" */


struct Product {
  int name;
  int weight;
  int price;
} p;

int main() {
  int Product, x1, x2, x3;
  p.name = x1;
  p.weight = x2;
  p.price = x3;
  Product = p.weight * p.price;
  return 0;
}

/* Error type 3 at line 8: Redefined variable "Product" */


int math_calculator(int a, int b, int c) { return a + b * c; }

float math_calculator(float a1, float b1, float c1, float d1) {
  return a1 * b1 + c1 * d1;
}

int main() { return math_calculator(5, 4, 7); }

/* Error type 4 at line 5: Redefined function "math_calculator" */


struct Product {
  int name;
  int weight;
  float price;
};
struct ProductB {
  int nameB;
  float weightB;
  float priceB;
};
int main() {
  struct Product a;
  struct ProductB b;
  a.name = b.nameB;
  a.weight = b.weightB;
  a.price = b.priceB;
  return 0;
}

/* Error type 5 at line 15: Type mismatched */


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


struct List {
  int name;
  int list[10];
};
int main() {
  struct List a, b, c;
  int i, N = 10;
  while (i < N) {
    a.list[i] = b.list + c.list[i];
    i = i + 1;
  }
  return 0;
}

/* Error type 7 at line 9: Operands type mismatched */


struct Vector {
  float x;
  float y;
  float list[5];
};

struct Vector structMutipleFunction(struct Vector A, struct Vector B) {

    struct Vector result;
int i, N = 5;
result.x = A.x + B.x;
result.y = A.y + B.y;
while (i < N) {
  result.list[i] = A.list[i] + B.list[i];
}
return result.list;
}

/* Error type 8 at line 14: The return type mismatched */


struct INTPair {
  int a;
  int b;
};
struct INT {
  int a2;
  int b2;
  int c2;
} q;
int split(struct INTPair pair) {
  int first = pair.a;
  int last = pair.b;
  int x[10];

  int pivot = first;
  int split_point = first;
  int i = first + 1;
  int temp, temp2;
  while (i <= last) {
    if (x[i] < x[pivot]) {
      split_point = split_point + 1;
      temp = x[i];
      x[i] = x[split_point];
      x[split_point] = temp;
    }
    i = i + 1;
  }
  temp2 = x[pivot];
  x[pivot] = x[split_point];
  x[split_point] = temp2;
  return split_point;
}

int main() { return split(q); }

/* Error type 9 at line 38: The method "split" is not applicable for the */
struct Product {
	int name;
	float weight;
	float price;
	int date_from;

	int date_end;
};
struct salesList {
	float sale_no[100];
	int date;
};

struct Product set_ProductSingle(int name1, float weight1, float price1,
		int date_from1, int date_end1) {
	struct Product result;
	result.name = name1;
	result.weight = weight1;
	result.price = price1;
	result.date_frm = date_from1;
	result.date_end = date_end1;
	return result;
}

struct saleList set_SalesList(float sale_no1[100], int date1) {
	struct salesList result2;
	int i, N = 100;
	while(i < N) {
		result2.sale_no[i] = sale_no1[i];
		i = i + 1;
	}
	result2.date = date1;
	return result2;
}

float calculateAll(struct Product p, struct salesList s) {
	int resultAll;
	float sum;

	int i1, N1 = 100;
	while(i1 < N1) {
		sum = s.sale_no[i1] + sum;
		i1 = i1 + 1;
	}
	return sum * p.price * p.weight;
}

int main() {
	struct Product p1;
	struct salesList s1;
	float list[100];
	calculateAll(set_ProductSingle(1, 2.0, 3.0, 4.0, 5), set_SalesList(list, 6));
	calculateAll(p1, s1, 1);
	return 0;
}

/* Error type 17 at Line 23: Undefined structure "saleList" */
/* Error type 14 at Line 18: Non-existence field "date_frm" */
/* Error type 9 at Line 49: Function "set_ProductSingle" is not */

/* Error type 9 at Line 50: Function "calculateAll" is not applicable */


struct {

  int price;
  int sales[100];
} salesDay[5];

struct Sum {
  int price_sum = 0;
  int sales_sum;
};

struct Summ MethodDisplay() {
  struct Sum sum_result;
  int i, j, sum_all, sum, M = 5, N = 100;
  int price_all = 0;
  while (i < M) {
    sum = 0;
    while (j < N) {
      sum = sum + salesDay[i].sales[j];
      j = j[i] + 1;
    }
    i = i + 1;
    sum_all = sum_all + sum;
    price_all = salesDay[i].price * sum + price_all;
  }
  sum_result.price_sum = price_all;
  sum_result1.sales_sum = sum_all;
  return sum_result;
}

/* Error type 15 at Line 7: Initialized variable "price_sum" in struct */
/* Error type 17 at Line 11: Undefined structure "Summ" */
/* Error type 10 at Line 19: "j" is not an array */
/* Error type 1 at Line 26: Undefined variable "sum_result1" */
struct Product {
	int name;
	float weight;
	float price;
	int date_from;
	int date_end;
};
struct salesList {
	float sale_no[100];
	int date;
};

struct Product set_ProductSingle(int name1, float weight1, float price1,
		int date_from1, int date_end1) {
	struct Product result;
	result.name = name1;
	result.weight = weight1;
	result.price = price1;
	result.date_from = date_from1;
	result.date_end = date_end1;
	return result;
}

struct salesList set_SalesList(float sale_no1[100], int date1) {
	struct salesList result2;
	int i, N = 100;
	while(i < N) {
		result2.sale_no[i] = sale_no1[i];
		i = i + 1;
	}
	result2.date = date1;
	return result2;
}

float calculateAll(struct Product p, struct salesList s) {
	int resultAll;
	float sum;
	int i1, N1 = 100;
	while(i1 < N1) {
		sum = s.sale_no[i1] + sum;
		i1 = i1 + 1;
	}
	return sum * p.price * p.weight;
}

int main() {
	struct Product p1;
	struct salesList s1;
	float list[100];
	calculateAll(set_ProductSingle(1, 2.0, 3.0, 4, 5), set_SalesList(list, 6));
	calculateAll(p1, s1);
	return 0;
}

//正常返回 ， 没 有 任 何 输 出 。


struct {
  int price;
  int sales[100];
} salesDay[5];

struct Sum {
  int price_sum;
  int sales_sum;
};

struct Sum MethodDisplay() {
  struct Sum sum_result;
  int i, j, sum_all, sum, M = 5, N = 100;
  int price_all = 0;
  while (i < M) {
    sum = 0;
    while (j < N) {
      sum = sum + salesDay[i].sales[j];
      j = j + 1;
    }
    i = i + 1;
    sum_all = sum_all + sum;
    price_all = salesDay[i].price * sum + price_all;
  }

  sum_result.price_sum = price_all;
  sum_result.sales_sum = sum_all;
  return sum_result;
}

//正常返回 ， 没 有 任 何 输 出 。


struct Circle {
  int x;
  int y;
  int r;
};

struct Square {
  int a;
  int b;
};

int Calculation1(struct Square square) { return square.a * square.b; }

int Calculation2(struct Circle circle1);

int Calculation2(struct Circle circle) { return 3 * circle.r * circle.r; }

int Compare(struct Square s, struct Circle c);
int Compare(struct Square s, struct Circle c) {
  if (Calculation1(s) > Calculation2(c))
    return 1;
  else
    return -1;
}

//正常返回 ， 没 有 任 何 输 出 。


struct Node {
  int no;
  int array[5];
  float value;
  int nextno;
} node[100];

int initial_Node(struct Node temp1) {
  int i = 0;
  while (i < 5) {
    temp1.array[i] = i + i * (2 * i + 1);
    i = i + 1;
  }
  temp1.value = 0.0;

  temp1.no = temp1.nextno = -1;
  return 1;
}

int link_Node(struct Node former, struct Node later) {
  int result = 0;
  if (former.nextno != -1 && later.nextno == -1) {
    int result = 0;
    later.nextno = former.nextno;
    former.nextno = later.no;
    return result;
  } else if (former.nextno == -1 && later.nextno != -1) {
    int result = 1;
    former.nextno = later.no;
    return result;
  }
  return -1;
}

int main() {
  struct Node a, b;
  int i, N = 100;
  initial_Node(a);
  initial_Node(b);
  link_Node(a, b);
  while (i < N) {
    initial_Node(node[i]);
    i = i + 1;
  }
  i = 0;
  while (i < N) {

    link_Node(node[i], node[i + 1]);
    i = i + 1;
  }
  return 0;
}

//正常返回 ， 没 有 任 何 输 出 。


struct A {
  int a;
  int a_array[10][5];
  struct innerA {
    int innera[10];
  } innerA_node;
};

struct B {
  int b;
  int b_array[5][2];
  struct innerB {
    int innerb[20];
  } innerB_node;
};

struct C {
  int c;

  float cc;
};

struct D {
  int d;
  float dd;
};

int main() {
  struct A tempA, tempA2;
  struct B tempB;
  struct C tempC, tempC2;
  struct D tempD;
  tempA = tempB;
  tempC = tempD;
  tempA = tempA2;
  tempC = tempC2;
  return 0;
}

//正常返回 ， 没 有 任 何 输 出 。
struct Circle {
	int x;
	int y;
	int r;
};

struct Square {
	int a;
	int b;
};

int Calculation1(struct Square square) { return square.a * square.b; }

int Calculation2(struct Circle circle1);
int Calculation2(struct Circle circle) { return 3 * circle.r * circle.r; }

int Calculation3(struct Circle circle3);
int Calculation3(struct Circle circle3, struct Circle circle33);

int Compare(struct Square s, struct Circle c) {
	if(Calculation1(s) > Calculation2(c))
		return 1;
	else
		return -1;
}
int Compare(struct Square s, struct Circle c, struct Circle cc);

/*
Error type 19 at line 22: Inconsistent declaration of function "Calculation3"
Error type 19 at line 29: Inconsistent declaration of function "Compare"
Error type 18 at line 21: Undefined function "Calculation3"
*/


struct Node {
  int no;
  int array[5];
  float value;
  int nextno;
} node[100];

int initial_Node(struct Node temp1) {
  int i = 0;
  while (i < 5) {
    temp1.array[i] = i + i * (2 * i + 1);
    i = i + 1;
  }
  temp1.value = 0.0;
  temp1.no = temp1.nextno = -1;
  return 1;
}

int link_Node(struct Node former, struct Node later) {
  if (former.nextno != -1 && later.nextno == -1) {
    int result = 0;
    later.nextno = former.nextno;

    former.nextno = later.no;
    return result;
  } else if (former.nextno == -1 && later.nextno != -1) {
    result = 1;
    former.nextno = later.no;
    return result;
  }
  return -1;
}

int main() {
  struct Node a, b;
  int i, a, N = 100;
  initial_Node(a);
  initial_Node(b);
  link_Node(a, b);
  while (i < N) {
    initial_Node(node[i]);
    i = i + 1;
  }
  i = 0;
  while (i < N) {
    link_Node(node[i], node[i + 1]);
    i = i + 1;
  }
  return 0;
}

/* Error type 1 at Line 27: Undefined variable "result" */
/* Error type 3 at Line 36: Redefined variable "a" */


struct A {
  int a;
  int a_array[10][5];
  struct innerA {
    int innera[10];
  } innerA_node[2];
};

struct B {
  int b;
  int b_array[5][2];
  struct innerB {
    float innerb[20];
  } innerB_node[4];
};

struct C {
  int c;
  float cc[10][2];
};

struct D {
  int d;
  float dd[3][4];
};

struct E {
  int e;
  int e_array[5][2];
  struct innerE {
    float innere[25][5];
  } innerE_node[6];
};

int main() {
  struct A tempA;
  struct B tempB;
  struct C tempC;
  struct D tempD;
  struct E tempE;
  tempA = tempB;
  tempC = tempD;
  tempB = tempE;
  return 0;
}

/* Error type 5 at line 41: Type mismatched for assignment */
/* Error type 5 at line 43: Type mismatched for assignment */
