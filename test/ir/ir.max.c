int max(int x, int y) {
	int z;
	if(x > y) { z = x; }
	else { z = y; }
	return z;
}

int main() {
	int test_data[8];
	int ans[64];

	test_data[0] = 0x0;
	test_data[1] = 0x1;
	test_data[2] = 0x2;
	test_data[3] = 0x7fffffff;
	test_data[4] = 0x80000000;
	test_data[5] = 0x80000001;
	test_data[6] = 0xfffffffe;
	test_data[7] = 0xffffffff;
	ans[0] = 0x0;
	ans[1] = 0x1;
	ans[2] = 0x2;
	ans[3] = 0x7fffffff;
	ans[4] = 0x0;
	ans[5] = 0x0;
	ans[6] = 0x0;
	ans[7] = 0x0;
	ans[8] = 0x1;
	ans[9] = 0x1;
	ans[10] = 0x2;
	ans[11] = 0x7fffffff;
	ans[12] = 0x1;
	ans[13] = 0x1;
	ans[14] = 0x1;
	ans[15] = 0x1;
	ans[16] = 0x2;
	ans[17] = 0x2;
	ans[18] = 0x2;
	ans[19] = 0x7fffffff;
	ans[20] = 0x2;
	ans[21] = 0x2;
	ans[22] = 0x2;
	ans[23] = 0x2;
	ans[24] = 0x7fffffff;
	ans[25] = 0x7fffffff;
	ans[26] = 0x7fffffff;
	ans[27] = 0x7fffffff;
	ans[28] = 0x7fffffff;
	ans[29] = 0x7fffffff;
	ans[30] = 0x7fffffff;
	ans[31] = 0x7fffffff;
	ans[32] = 0x0;
	ans[33] = 0x1;
	ans[34] = 0x2;
	ans[35] = 0x7fffffff;
	ans[36] = 0x80000000;
	ans[37] = 0x80000001;
	ans[38] = 0xfffffffe;
	ans[39] = 0xffffffff;
	ans[40] = 0x0;
	ans[41] = 0x1;
	ans[42] = 0x2;
	ans[43] = 0x7fffffff;
	ans[44] = 0x80000001;
	ans[45] = 0x80000001;
	ans[46] = 0xfffffffe;
	ans[47] = 0xffffffff;
	ans[48] = 0x0;
	ans[49] = 0x1;
	ans[50] = 0x2;
	ans[51] = 0x7fffffff;
	ans[52] = 0xfffffffe;
	ans[53] = 0xfffffffe;
	ans[54] = 0xfffffffe;
	ans[55] = 0xffffffff;
	ans[56] = 0x0;
	ans[57] = 0x1;
	ans[58] = 0x2;
	ans[59] = 0x7fffffff;
	ans[60] = 0xffffffff;
	ans[61] = 0xffffffff;
	ans[62] = 0xffffffff;
	ans[63] = 0xffffffff;

	int i = 0, ans_idx = 0;
	while(i < 8) {
		int j = 0;
		while(j < 8) {
			write(max(test_data[i], test_data[j]) - ans[ans_idx]);
			ans_idx = ans_idx + 1;
			j = j + 1;
		}
		i = i + 1;
	}
	return 0;
}
