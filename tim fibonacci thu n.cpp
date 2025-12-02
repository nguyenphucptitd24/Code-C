#include<stdio.h>
#include<math.h>
long long findfibo (int n)
{
	if ( n == 0 || n == 1 )
	{
		return n;
	}
	long long fn1 = 1, fn2 = 0, fn ;
	for ( int i = 3; i <= n; i++ )
	{
		fn = fn1 + fn2;
		fn2 = fn1;
		fn1 = fn;
	}
	return fn;
}
int main ()
{
	int n;
	scanf ("%d",&n);
	printf ("%lld",findfibo(n));
	return 0;
}
