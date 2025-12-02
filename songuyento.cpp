#include<stdio.h>
#include<math.h>
int nguyento(int n)
{
	int uoc = 0;
	if (n < 2)
		return 0;
	for (int i = 1; i<=sqrt(n); i++)
	{
		if ( n % i == 0)
		{
			uoc++;
		}
	}
	if ( uoc == 1 ) return 1;    // day la so nguyen to
	else return 0; // day ko phai so nguyen to
}

int main ()
{
	int n;
	scanf ("%d",&n);
	if (nguyento(n) == 1)
	{
		printf ("Yes");
	}
	else
	{
		printf ("No");
	}
}
