#include<stdio.h>
#include<math.h>
int cnt[10000001] = {0};
// tu tuong : dem xem moi phan tu xuat hien bao nhieu lan roi in ra theo thu tu tu be den lon 
void countingsort ( int a[], int n )
{
	for ( int i = 0; i < n; i++ )
	{
		int K = -1e9;
		for ( int i = 0; i < n ; i++ )
		{
			K = fmin (K, a[i]);
		}
	}
	for ( int i = 0; i < n; i++ )
	{
		cnt[a[i]]++;
	}
	for ( int i = 0; i <= 10000000; i++)
	{
		for ( int j = 0; j < cnt[i]; j++ )
		{
			printf ("%d",i);
		}
	}
}
int main ()
{
	int n;
	scanf ("%d",&n);
	int a[n];
	for ( int i = 0; i < n; i++ )
	{
		scanf ("%d",&a[i]);
	}
	countingsort (a,n);
	return 0;
}
