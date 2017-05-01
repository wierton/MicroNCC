/*
 *this is a simple multiple-line comment
 * this is a simple multiple-line comment
 *///one-line comment

///*
 /* this is a nested multiple-line comment
 /*
// oneline comment nested in multiple-line comment
 ////* ////*
 ////*/

//a simple one-line comment/**/
//same as the above

int echo(char* str)
{
	int p = 0;
	while(str[p])
	{
		putchar(str[p]);
		p=p+1;
	}
	return 0;
}

int main(){
	int oct1 = 03;
	int oct2 = 04512;
	int oct3 = 012348979;  //invalid oct number
	int oct4 = 0123asd;    //invalid oct number
	int oct5 = 0a23asd;    //invalid oct number
	int hex2 = 0x4512ad;
	int hex3 = 0x45hasjkd; //invalid hex number
	int hex4 = 0xa4a5s6d45;//invalid hex number
	float f1 = .3;
	float f2 = 0.;
	float f3 = 0.1;
	float f4 = .e0;        //invalid float
	float f5 = .3e0;
	float f6 = 0.e0;
	float f7 = 0.1e0;
	float f8 = 3e4;
	float f9 = 3e04;
	float f10 = 3e04;
	float f11 = 03e08;
	float f12 = 03e0xf;    //invalid float
	float f13 = 03ae4;     //invalid float
	float f14 = 0xf4e4;    //valid hex
	float f15 = 0.3E4;
	float f16 = +0.1;
	float f17 = 0.3e;      //invalid float
	float f18 = 0.3e4.5;   //invalid float
	float f19 = .3e4.5;    //invalid float

	struct Complex {
		int real;
		float img;
	} complex;

	char char1='1';
	char char2='123';

	char *string1 = "Hello\" World!";
	char *string2 = "prefix""suffix";
	char *string3 = "prefix"  "suffix";
	char *string4 = "prefix"	 	  "suffix";
	char *string5 = "prefix"
	"suffix";

	int a, b;

	if(1){a=1}
	else{b=1;}

	int c, d, test;
	test=a+b*c/d;

	do{/*statement*/b=3;}while(1);
	for(/*st*/c=0;/*cond*/c+12;/*step*/c=c+1){c=c+1;};

	id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id_id;

	return 0;
}
/*
 * // unterminated comment
 *
 *
 * o00o0o0oooo000oooo00000000ooo000ooo0o456o
