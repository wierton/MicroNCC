

struct Product {
  int name;
  int price;
  int date;
};
int main() {
  struct Product a;
  a.name = a.price = 2;
  a.data = 1;
}

/* Error type B at line 8 : syntax error, before ';' */
