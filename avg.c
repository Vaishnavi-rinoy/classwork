#include<stdio.h>

int add(int,int,int);
float divide(int);

int main()

{
	int x,y,z,j;
	float(e);

	x=3;
	y=4;
	z=6;

	j=add(x,y,z);
	e=divide(j);

	printf("\n%d + %d +%d = %d", x, y, z, j);
	printf("\n%d / 3 =f%", j,e);

	return 0;
}

int add(int a, int b, int c)
{
	return a+b+c;
}

float divide(int q)
{
      return q/3.0;
}