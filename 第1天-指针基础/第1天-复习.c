#include <stdio.h>
void swap(int *a,int *b) 
{
	int t;
	t=*a;
	*a=*b;
	*b=t;
	
}

int array_max(int *a,int len) 
{
	int max=a[0];
	int i;
	for(i=1;i<len;i++)
	{
		if(max<a[i]) 
		{
			max=a[i];
		}
	}
	return max;
}

int main()
{
	int a=5;
	int b=9;
	swap(&a,&b);
	
	printf("%d,%d\n",a,b);
	
	
	int c[5]={3,8,1,8,2};
	
	int max=array_max(c,5);
	
	printf("%d",max);
	
	return 0;
}
/* Review: write swap and array_max from blank. swap c=5 b=9 print 9,5. array {3,8,1,8,2} print max=8 */
