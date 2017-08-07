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

/* CT_ COMBINE_TYPE_ */
enum {
	CT_VALID    = 0,
	CT_SIGNED   = 1,
	CT_UNSIGNED = 2,
	CT_SHORT    = 4,
	CT_CHAR     = 8,
	CT_INT      = 16,
	CT_LONG     = 32,
	CT_LONGLONG = 64,
	CT_DOUBLE   = 128,
	CT_INVALID  = 256,
};


#endif
