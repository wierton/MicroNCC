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
