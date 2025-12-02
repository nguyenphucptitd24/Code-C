#include<stdio.h>
#include<math.h>
int n = 10000000;
int prime [10000001];
void sangnt ()
{
	for ( int i = 0; i <= n; i++ )
	{
		prime[i] =  1; // dat tat ca cac so trong mang la so nguyen to
	}
	prime [0] = prime [1] = 0; // 1 va 0 kp so nguyen to ==> loai
	for ( int i = 2; i <= sqrt(n); i++ )
	{
		if ( prime[i] == 1 )
		{
			for ( int j = i * i; j <= n; j += i ) // duyet cac boi cua i : i * i
			{
				prime [i] = 0;
			}
		}
	}
}
int main ()
{
	sangnt();
	for ( int i = 0; i < 10000; i++ )
	{
		if (prime[i])
		{
			printf ("%d ",i);
		}
	}
	return 0;
}
