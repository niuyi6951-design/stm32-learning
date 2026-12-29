#include <stdio.h>

/* TODO 1: 用指针交换 *a 和 *b 的值 */
void swap(int *a, int *b)
{
    int t;
	t=*a;
	*a=*b;
	*b=t; 
 
}

/* TODO 2: 用指针遍历数组，返回最大值。试试 *(arr + i) 的写法 */
int array_max(int *arr, int len)
{
	int max=arr[0];
	int i;
for(i=1;i<len;i++)
	{
		if(max<*(arr+i))
		{
			max=*(arr+i);
		}
		
	}
    return max;
}

int main(void)
{
    /* 观察地址：打印 x 的地址、p 里存的值、*p 的值，三者对照看 */
    int x = 42;
    int *p = &x;
    printf("&x = %p, p = %p, *p = %d\n", (void *)&x, (void *)p, *p);

    /* 自测 1: swap */
    int a = 3, b = 7;
    swap(&a, &b);
    printf("test swap: %s (a=%d, b=%d, 期望 a=7, b=3)\n",
           (a == 7 && b == 3) ? "PASS" : "FAIL", a, b);

    /* 自测 2: array_max */
    int nums[] = {5, 12, 3, 99, 40};
    int m = array_max(nums, 5);
    printf("test array_max: %s (max=%d, 期望 99)\n",
           (m == 99) ? "PASS" : "FAIL", m);

    /* 自测 3: 负数数组 */
    int negs[] = {-5, -2, -9};
    int mn = array_max(negs, 3);
    printf("test array_max(neg): %s (max=%d, 期望 -2)\n",
           (mn == -2) ? "PASS" : "FAIL", mn);

    return 0;
}
