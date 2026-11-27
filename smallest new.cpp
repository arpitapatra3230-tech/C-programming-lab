// write a c programm to find the smallest number within an array 
#include <stdio.h>
int manin()
{
	int a[10], smallest ,i,n;
	printf("enter the elements of the array");
	scanf("%d",&n);
	printf("enter the elements of the array");
	for(i=0;i<n;i++)
	{
		scanf ("%d",&a[i]);
	}
	smallest =a[0];
	for(i=1;i<n;i++)
	{
		if (a[i]<smallest)
		{
			smallest =a[i];
		}
	}
	printf("the smallest number in the array is %d",smallest );
	return 0;
}
