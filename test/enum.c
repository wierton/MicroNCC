#ifndef NODE_H
#define NODE_H

enum {
	/*number*/
	SpecTypeInt8 = 0,     
	SpecTypeUint8 = 1,    
	SpecTypeInt16 = 2,
	SpecTypeUint16 = 3,
	SpecTypeInt32 = 4,
	SpecTypeUint32 = 5,
	SpecTypeInt64 = 6,
	SpecTypeUint64 = 7,
	SpecTypeFloat32 = 8,
	SpecTypeFloat64 = 9,
	/*number*/
	SpecTypeString = 10,  
	SpecTypeVoid = 11,
	/*-------type for semantic errors-------*/
	SpecTypeBad = 12,     
	SpecTypeUnknown = 13, 
	SpecBTSeparator,
	
	SpecTypePointer,      
	SpecTypeArray,
	SpecTypeComplex,
	SpecTypeFunction,
	SpecTypeStruct,
	SpecTypeUnion,
	SpecTypeEnd,
};

enum {
	CAssign = 1,         
	CAddSub = 2,         
	CMultDiv = 4,        
	CBitop = 8,          
	                     
	CRelop = 16,         
	CLogic = 32,         
	CMoreAccurate = 64,  
	CLessAccurate = 128, 
	CEqualAccurate = CMoreAccurate | CLessAccurate,
};

enum {
	QulfrClassNone = 0,
	
	QulfrTypedef = 1,
	QulfrExtern = 2,
	QulfrStatic = 3,
	QulfrAuto = 4,
	QulfrRegister = 5,
	
	ClassConst = 1,
	ClassVolatile = 2,
	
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

enum {
	EF_LEFT_VALUE = 0,
	EF_RIGHT_VALUE = 1,
	/*------------------*/
	EF_VAR_VALUE = 0,  
	EF_CONST_VALUE = 1,  
	ExpTypeComplexValue = 2,
};


#endif
