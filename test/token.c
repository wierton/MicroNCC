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
	int oct1 = .3;
	int hex2 = 0x4512ad;
	int hex3 = 0x45hasjkd;//invalid hex number
	int hex4 = 0xa4a5s6d45;//invalid hex number
	int oct1 = 04512;
	int oct2 = 012348979;//invalid oct number
	int oct3 = 0123asd;//invalid oct number
	float f1 = .3;
	float f2 = 0.;
	float f3 = 0.1;
	float f4 = .3e0;
	float f5 = .e0;//invalid float
	float f6 = 0e0;
	float f7 = 3e4;
	float f8 = 03e4;
	float f9 = 0.3E4;
	float f10 = +0.1;
	float f11 = 0.3e;//invalid float
	float f12 = 0.3e4.5;//invalid float
	float f13 = .3e4.5;//invalid float

	struct Complex {
		int real;
		float img;
	} complex;

	char char1='1';
	char char2='123';

	char *string1 = "Hello\" World!";
	char *string2 = "prefix""suffix";
	char *string2 = "prefix"  "suffix";
	char *string2 = "prefix"	 	  "suffix";
	char *string2 = "prefix"
	"suffix";
	if(1){a=1}
	else{b=1;}

	test=a+b*c/d;

	do{/*statement*/b=3;}while(1);
	for(/*st*/c=0;/*cond*/c+12;/*step*/c=c+1){c=c+1;};

	return 0;
}
/*
