//write a c programm find the largest number within an array
#include <stdio.h>
int main ()
{
	int a[10],largest,i ,n;
	printf ("enter the number of elements of the array ");
	scanf("%d",&n);
	printf("enter the elements of the array :\n");
	for (i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	 largest=a[0];
	for(i=1;i<n;i++)
	{
		if(a[i]>largest)
		{
			largest=a[i];
		}
	}
	printf("the largest number in the array is :%d",largest);
	return 0;
	
}
