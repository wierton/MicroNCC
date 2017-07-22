struct Temp1
{
	int i;
	float j;
};
struct Temp2
{
	int x;
	float y;
};
int main(struct Temp1 x)
{
	struct Temp1 t1;
	struct Temp2 t2;
	t1 = t2;

	struct Temp1 t = t2;

	main(t2);
}
