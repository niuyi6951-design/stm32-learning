#include <stdio.h>

/* TODO1: int array_max_pos(int *arr, int len): return index of max */
int array_max_pos(int *s,int len) 
{
	int max=s[0];
	int i;
	int x=0;
	for(i=0;i<len;i++)
	{
		if(max<s[i])
		{
			max=s[i];
			x=i;
		}
	}

	return x;
	
}
void swap(int *a,int *b)
{
	int t=*a;
	*a=*b;
	*b=t;
}
void bubble_sort(int *a,int len) 
{
	int j;
	int i;
	for(i=0;i<len-1;i++)
	{
		for(j=0;j<len-1-i;j++)
		{
			if(a[j]>a[j+1])
			{
				swap(&a[j],&a[j+1]);
			}
		}
	}
	
}
/* TODO2: void bubble_sort(int *arr, int len): sort ascending, reuse swap logic */

int main(void)
{
    int a[5] = {3, 9, 1, 9, 2};
    int neg[4] = {-5, -2, -8, -1};
    int s[5] = {5, 2, 8, 1, 9};
    int pass = 0;
    int i;
    if (array_max_pos(a, 5) == 1) pass++;
    if (array_max_pos(neg, 4) == 3) pass++;
    bubble_sort(s, 5);
    for (i = 0; i < 5; i++) printf("%d ", s[i]);
    printf("\n");
    if (s[0]==1 && s[1]==2 && s[2]==5 && s[3]==8 && s[4]==9) pass++;
    printf("%d/3 PASS\n", pass);
    return 0;
}
