int func(int a, int b, int c) {
	return a-b/c;
}

int main(){
	write(func(12,func(46, 7, 5), 78) - 12);
}
