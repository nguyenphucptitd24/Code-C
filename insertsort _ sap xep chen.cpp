#include<stdio.h>
#include<math.h>
// idea: O moi buoc se chen phan tu dang xet vao cac phan tu da sap xep truoc do
void insertionsort ( int a[], int n )
{
	for ( int i = 0; i < n; i++ )
	// chen phan tu a[i]  vao doan [0; n - 1] sao cho tao thanh day tang dan
	{
		int pos = i - 1, value = a[i];
		while ( pos >= 0 && value < a[pos] )
		{
			a[pos + 1] = a[pos];
			pos--;
		}
		a[pos + 1] = value;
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
	insertionsort (a,n);
	for ( int i = 0; i < n; i++ )
	{
		printf ("%d ",a[i]);
	}
	return 0; 
}
