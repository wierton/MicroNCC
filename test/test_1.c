/*1.1 A-1 */


int func_A1()
{
int a1, _aaa_aa2;
float 3f;
}


/* Error type B at line 4 : syntax error, near ';' */




/*1.2 A-2 */


int func()
{
int a, b;
a = b + 4 * a;
b = a && 2 || 4;
return a ~ b;
}


/* Error type A at line 6 : mysteriously character '~' */



/*1.3 A-3 */


int method(){
{
int a, b, c;
c = a + b * a;
b = a && c;
return b;
}


/* Error type B at line 8 : missing '}' */


/*1.4 A-4 */


int main(){
int a, b;
a = b + 1;
b = a + b
}


/* Error type B at line 5: syntax error, before '}' */


/*1.5 A-5 */


int array (int a, int b)
{
int a1, b1[10,2];

b1[a] = b;
b1[a] = a1 + b1[a];
}


/* Error type B at line 3 : syntax error, near ']' */


/*1.6 A-6 */


int arrayDef()
{
int i, a[10][2];
i = 0;
while (i < 10) {
a[i][] = 1;
a[i][1] = i;
i = i + 1;
}
}


/* Error type B at line 6 : syntax error, near '[' */


/*1.7 A-7 */


struct Product{
int name;
int price;
int date;

};
int main()
{
Product a;
a.name = a.price = 2;
a.data = 1;
}


/* Error type B at line 8 : syntax error, before ';' */


/*1.8 A-8 */


struct Product{
int name;
int price;
int date;
}
int main()
{
struct Product a;
a.name = a.price = 2;
a.data = 1;
}


/* Error type B at line 5 : syntax error, near '}' */


/*1.9 A-9 */



int function_1(int a)
{
return a + 5;
}

int function_2(int b)
{
c = function_1((2 * b);
return c;
}


/* Error type B at line 8 : syntax error, after '(' */


/* B 组测试用例 */




/*2.1 B-1*/


struct Product
{
int price;
int weight;
}p[10],

int Calculate(struct Product product)
{
if(product.weight < 1)
return product.price;

else
return product.price / 2 * ( product->weight - 1 ) + product.


}

int main()
{
int priceA[10], weightA[10];
int result;
int i, N = 10;
while(i < N){
priceA[i] = i + (i * 2 - 1);
weightA[i] = 2 * i;
i = i + 1;
}
i = 0;

while(i < N){
p[i].price = priceA[i];
p[i].weight = weightA[];
result = result + Calculate(p[i]]);
}
return result;
}


/* Error type B at line 7: syntax error, maybe you should check the */


/* Error type B at line 12: syntax error, after '('. */
/* Error type B at line 29: syntax error, before ';'. */
/* Error type B at line 30: syntax error, after '('. */



/*2.2 B-2*/


int dot[10];
int val = 4;

struct Vector
{
int x, y;
};

int dotMultiply(struct Vector v1: struct Vector v2)
{
return v1.x*v2.y - v1.y*v2.x;
}

int main()
{
stuct Vector v1, v2;
v1.x = 1.2;
v1.y = 3.6;
v2.x = v1.x * val;
v2.y = 6.7;

return dotMultiply((v1, v2);
}


/* Error type B at line 2, column 10: syntax error */
/* Error type A at Line 9, Column 35: Mysterious character ':' */
/* Error type B at line 16, column 17: syntax error */

/* Error type B at line 22, column 28: syntax error */




/* C 组测试用例 */




/*3.1 C-1*/


struct Product{
int name;
} i ;
int main(){
struct Type{
struct Product id;
int t;
}type;
i.name = 1;
type.id.name = 2 + i.name * 5;
type.t = 4;
return type.id.name * type.t;
}



int a[10][5];
int sum(){
int i, j, N = 10, M = 5;
int result;
while(i < 10)
{
while(j < 5)
{
result = result + a[i][j];
j = j + 1;
}
i = i + 1;
}
return result;
}
int main() {
int i1, j1, s;

while(i1 < 10) {
a[i1][0] = 1;
a[i1][1] = 2 * i1;
a[i1][2] = 1 + i1 * 2;
a[i1][3] = i1;
a[i1][4] = i1 * i1;

i1 = i1 + 1;
}

return sum();
}




/* D 组测试用例 */




/*4.1 D-1*/


int func_test()
{
int _dec_ = 209;
int _oct_ = 0115;
int _dhex_ = 0x06Fab - _dec_number;
int _result_ = - dhex + oct * ( dec - 0X000F );
}




/*4.2 D-2*/


int float_test()
{
float X_1 = .12E-3;
float X_2 = 1.2e+3;
float X_3 = 123.4E-4;
float X_4 = 12.e+3;
float X_5 = 0.123E4;
float result = (1.2E1 + X_3) + X_1;
}






/*4.3 D-3*/


/**
int a, b;
**comments
/\\\\\\\\\\\\\\\\\\\/
/
*/
int /*/**\function\*/maxFunction(int a, //int y) {
//parameters: a,b
int /*z*/ b){
int z;
/*****
int z = a;
****\*/
if(a > b) {/*{
z = 1; a = 3;
b = a * 2;/*} \\\
\\
*/ z = a;
}
else { //b > a comments*//\\//*
//\\*//\\*//\\//*//\\*//\\//
z = b;
}
return z/*ends\/\/\/\/\/\/*/;
}






/* E 组测试用例 */


/*5.1 E1.1*/




int test_for_wrong_oct_number()
{
int _correct_oct_number_ = 007216;
int _wrong_oct_number_ = 01826;
int _correct_oct_number2_ = 0000126;
}


/* Error type A at Line 4: Illegal octal number "01826" */







int test_for_wrong_dhex_number()
{
int _wrong_dhex_number_ = 0xFs396;
int _wrong_dhex_number2_ = 0xxF396;
}


/* Error type A at Line 3: Illegal hexadecimal number "0xFs396" */
/* Error type A at Line 4: Illegal hexadecimal number "0xxF396" */




/*5.2 E1.2*/


float function()
{
float x1 = .e-1;
float x2 = 2.34e.-1;

return x1 + x2;
}


/* Error type A at line 3: Illegal float number '.e-1' */
/* Error type A at line 4: Illegal float number '2.34e.' */




float function()

{
float a = e1.2;
float b = e-;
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
int i = 1, N = 10;//\/*/\/\/\/\/\/\/\/ i = i +1;
int sum;
while(i /*>=<*/ <= N) {
sum /*/ ~~ */= sum + i;
i = i + 1;
/* TODO
definition 12345
*/
}


put_int/*(*/(sum); // assert(sum == ?);

return /*-1;*/0;
}
/* end of function/*\*/






/*
* comments
*/
int main() {
int n, n2,/**/ n1, n0//\//*/;

while(n < 10) {
n2 = n / 1 + 2;
/*This is a comment.\
/\//\/******\/\/\/\/
if(n == (n0)) {
put_int(n);
}
*/
n1 = (n / 10) + 10;
n0 = n + 10;

//put_int(n);\\*/;
if(n == func(n2) * func(n1) + func(n0))
put_int(/*(m+*/n));
/*\}*\/*
}*/
n /*_1*/= n + 1;
}
return /**/0;
}


int func(int n) { //function
return n /*\*/* n /**\2*/* n;
}

/**end of function~


/* Error type B at line 7, near 'while' */
/* Error type B at line 19, near ')' */
/* Error type A at Line 32: met EOF */





