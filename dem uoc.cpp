#include<stdio.h>
#include<math.h>
int dem(int n)
{
	int count = 0;
	for ( int i = 1; i <= sqrt(n); i++)
	{
		if ( n % i == 0 )
		{
			count++;
			if ( n / i != i ) 
			{
				count++;
			}
		}
	}
	return count;
}
int main ()
{
	int n;
	int count = 0;
	scanf ("%d",&n);
	printf ("%d",dem(n));
	return 0;
}
