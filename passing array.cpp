1void multiply(int x[]);
2
3int main()
4{
	5    int base[5] = { 3, 7, 2, 4, 5 };
	6    multiply(base);
	7    return 0;
	8}
9
10void multiply(int x[])
11{
	12    for (int i = 0; i < 5; i++)
		13        x[i] *= 2;
	}