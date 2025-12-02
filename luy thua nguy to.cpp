#include<stdio.h>
long long luythua10 ( long long a, long long b)
{
	long long kq = 1;
	while ( b > 0 )
	{
		if ( b % 2 == 1 )
		{
			kq *= a;
		}
		a *= a;
		b /= 2;
	}
	return kq;
}
int main ()
{
	int a,b;
	scanf ("%d %d", &a, &b);
	printf ("%lld",luythua10(a,b));
	return 0;
}
