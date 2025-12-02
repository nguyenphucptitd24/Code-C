#include<stdio.h>
#include<math.h>
int nt ( long long n )
{
	if ( n < 2 ) return 0;
	int count  = 0;
	for ( int i = 2; i <= sqrt(n); i++ )
	{
		if ( n % i == 0 )
		{
			count++;
		}
	}
	if ( count == 0 ) return 1;
	else return 0;
}
int per ( long long n )
{
	for ( int p = 2; p <= 33; p++ )
	{
		if ( nt (p) )
		{
			long long tmp1 = pow (2,p) - 1;
			if ( nt (tmp1) )
			{
				long long tmp2 = pow(2,p - 1);
				if ( tmp1 * tmp2 == n )
				{
					return 1;
				}
			}
		}
	}
	return 0;
}
int main ()
{
	long long n;
	scanf ("%lld",&n);
	if ( per (n) == 1 )
	{
		printf ("YES");
	}
	else printf ("NO");
	return 0;
}
