#ifndef FRONT_QUALIFIER_H
#define FRONT_QUALIFIER_H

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
	CombineTypeValid    = 0,
	CombineTypeSigned   = 1,
	CombineTypeUnsigned = 2,
	CombineTypeShort    = 4,
	CombineTypeChar     = 8,
	CombineTypeInt      = 16,
	CombineTypeLong     = 32,
	CombineTypeLongLong = 64,
	CombineTypeDouble   = 128,
	CombineTypeInvalid  = 256,
};


#endif
