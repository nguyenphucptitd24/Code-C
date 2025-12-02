#include<stdio.h>
#include<math.h>
void selectsort ( int a[], int n)
{
	// chon phan tu nho nhat chua duoc sap xep va hoan vi voi a[i]
	for ( int i = 0; i < n-1; i++ )
	{
		// di tim phan tu nho nhat chua duoc sap xep 
		int min_pos = i ;// ban dau coi i la nho nhat
		for ( int j = i + 1; j < n; j++ )
		{
			if ( a[j] < a[min_pos] )
			{
				min_pos = j;
			}
		}
		int tmp = a[i];
		a[i] = a[ min_pos ];
		a[min_pos] = tmp;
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
	selectsort ( a, n );
	for ( int i = 0; i < n; i++ )
	{
		printf ("%d ",a[i]);
	}
	return 0;
}
