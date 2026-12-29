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
		
		max=a[i];
	}
	return max;
}
int main(void)
{
	int c=3;
	int b=7;
	swap(&c,&b);
	printf("%d,%d\n",c,b);
	
	int a[4]={6,2,11,4};

	int m=array_max(a,4);
	printf("%d",m);
	return 0;
	
	
}



/* Day1 exam: write swap and main from blank. a=3 b=7, after swap print a=7, b=3 */
