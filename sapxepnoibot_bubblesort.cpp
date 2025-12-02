#include<stdio.h>
#include<math.h>
// idea : dua gia tri lon nhat chua duoc sap xep ve cuoi day
void bubblesort ( int a[], int n )
{
	for ( int i = 0; i < n - 1; i++ ) // duyet tu 0 den < n - 1 vi can so sanh i voi i + 1
	{
		for ( int j = 0; j < n - i - 1 ; j++ )
		{
			if ( a[j] > a[j + 1] )
			{
				int tmp = a[j];
				a[j] = a[j+1];
				a[j+1] = tmp;
			}
		}
	}
}
int main ()
{
	int n;
	scanf ("%d",&n);
	int a[n];
	for ( int i = 0; i < n ; i++ )
	{
		scanf ("%d ",&a[i]);
	}
	bubblesort (a,n);
	for ( int i = 0; i < n; i++ )
	{
		printf ("%d",a[i]);
	}
}

