#ifndef NODE_H
#define NODE_H

// basic data type
enum {
	/*number*/
	SpecTypeInt8 = 0,     // also SpecTypeChar
	SpecTypeUint8 = 1,    // also SpecTypeBool
	SpecTypeInt16 = 2,
	SpecTypeUint16 = 3,
	SpecTypeInt32 = 4,
	SpecTypeUint32 = 5,
	SpecTypeInt64 = 6,
	SpecTypeUint64 = 7,
	SpecTypeFloat32 = 8,
	SpecTypeFloat64 = 9,
	/*number*/
	SpecTypeString = 10,  // char *s="hello";equivalent to `char *`
	SpecTypeVoid = 11,
	/*-------type for semantic errors-------*/
	SpecTypeBad = 12,     // fail to deduce type
	SpecTypeUnknown = 13, // declarator
	SpecBTSeparator,
	// the above must be registered firstly
	SpecTypePointer,      // pointer type
	SpecTypeArray,
	SpecTypeComplex,
	SpecTypeFunction,
	SpecTypeStruct,
	SpecTypeUnion,
	SpecTypeEnd,
};

/* implicit type conversion:
 *   occurs in +, -, *, /, %
 *
 *   [RULES]
 *   int --> long --> float --> double
 *   byte --> short --> int
 *   char --> int
 *
 *   pointer + integer --> pointer
 *
 * unary op: ! ~ & ++ -- +a -a
 *
 * valid combinations
 * ==================
 *
 * type<T>
 * operator<OP>
 *
 * [=]
 * T = T; // assign operator can be applied to any two same type
 *
 * [+ -]=?
 * integer OP integer
 * integer OP float
 * float   OP integer
 * float   OP float
 * integer OP pointer
 * pointer OP integer
 *
 * [* % /]=?
 * integer OP integer
 * integer OP float
 * float   OP integer
 * float   OP float
 *
 * [<< >> & | ^]=?
 * integer OP integer
 *
 * [~]
 * OP integer
 *
 * [&& ||] and !
 * integer \      / integer
 * float   |--OP--| float
 * pointer /      \ pointer
 */
enum {
	CAssign = 1,         // a=b
	CAddSub = 2,         // a+b,a-b,a++,a--,++a,--a,a+=b,a-=b
	CMultDiv = 4,        // a*b,a/b,a%b,a*=b,a/=b,a%=b
	CBitop = 8,          // a&b,a|b,a^b,~a,a&=b,a|=b,a^=b,
	                     // a<<b,a>>b,a<<=b,a>>=b
	CRelop = 16,         // a<b,a>b,a<=b,a>=b,a==b,a!=b
	CLogic = 32,         // a && b, a || b, !a
	CMoreAccurate = 64,  // both 1 means eq
	CLessAccurate = 128, // both 0 means unable to compare
	CEqualAccurate = CMoreAccurate | CLessAccurate,
};

enum {
	QulfrClassNone = 0,
	// qualifier
	QulfrTypedef = 1,
	QulfrExtern = 2,
	QulfrStatic = 3,
	QulfrAuto = 4,
	QulfrRegister = 5,
	// class storage
	ClassConst = 1,
	ClassVolatile = 2,
	// bad combination
	QulfrClassBad = 0xffff,
};

enum {
	CombineTypeSigned = 1,
	CombineTypeUnsigned = 2,
	CombineTypeShort = 4,
	CombineTypeChar = 8,
	CombineTypeInt = 16,
	CombineTypeLong = 32,
	CombineTypeLongLong = 64,
	CombineTypeDouble = 128,
	CombineInvalid = 256,
};

/* eni.et
 * ======
 * rules:
 *   ExpTypeConstant + ExpTypeConstant --> ExpTypeConstant
 *   ExpTypeConstant + ExpTypeVariable --> ExpTypeVariable
 *
 *   for struct or union:
 *   ExpTypeConstant + ExpTypeVariable --> ExpTypeHalfConst
 * */
enum {
	ExpTypeLeftValue = 0,
	ExpTypeRightValue = 1,
	/*------------------*/
	ExpTypeVariableValue = 0,  // basic type: int, float, stirng
	ExpTypeConstantValue = 1,  // same as the above
	ExpTypeComplexValue = 2,
};


/* =========================================================== */
#endif
