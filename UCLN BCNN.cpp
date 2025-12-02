#include<stdio.h>
#include<math.h>
int umax (int a, int b)
{
	if ( a == 0 || b == 0 )
	{
		return a + b;
	}
	while (b != 0)
	{
		int r = a % b;
		a = b;
		b = r;
	}
	return a;
}
int bmin (int a, int b)
{
	return a*b/umax(a,b);
}
int main ()
{
	int a,b;
	scanf ("%d %d", &a, &b);
	printf ("%d\n%d",umax(a,b),bmin(a,b));
	return 0;
}
