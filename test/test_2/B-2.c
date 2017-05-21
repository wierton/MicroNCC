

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

13，因为这里 sum_result1
    类型未知，所以符号存在错误；第 27 行可能会报出一个类型 8 错误，

        C 组测试用例
