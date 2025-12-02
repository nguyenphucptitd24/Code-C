#include<stdio.h>
void ptich(int n)
{
	for ( int i = 2; i <= n; i++ )
	{
		if ( n % i == 0 ) // tính tu 2 den n bat dau so 2 roi den 3 la so nguyen to neu la 4 se chia het 2 roi den 5 va 7
		{
			while ( n % i == 0 ) // lap den khi nao n khong con chia het cho i roi moi tiep tuc chia de tim ra thua so moi
			{
				printf ("%d ",i);
				n /= i;
			}
		}
	}
	if ( n != 1 ) // neu ptich thua so nguyen to chua xong
	{
		printf ("%d", n);
	}
}
int main ()
{
	int n;
	scanf ("%d",&n);
	ptich (n);
}
