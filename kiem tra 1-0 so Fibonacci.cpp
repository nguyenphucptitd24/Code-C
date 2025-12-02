#include<stdio.h>
#include<math.h>
int FiboCheck ( long long n )
{
	if ( n == 0 || n == 1) return 1;
	long long fn1 = 1, fn2 = 0;
	for ( int i = 2; i <= 92; i++ )
	{
		long long fn = fn1 + fn2;
		if ( fn == n ) return 1;
		fn2 = fn1;
		fn1 = fn;
	}
	return 0;
}
int main ()
{
	long long n;
	scanf("%lld",&n);
	printf("%d",FiboCheck(n));
}
