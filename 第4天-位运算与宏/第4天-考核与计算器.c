#include <stdio.h>

/* TODO1: macros SET_BIT(reg,n) CLEAR_BIT(reg,n) TOGGLE_BIT(reg,n) */
#define SET_BIT(reg,n) ((reg) |=(1<<(n))) 
#define CLEAR_BIT(reg,n) ((reg) &=~(1<<(n)))
#define TOGGLE_BIT(reg,n) ((reg) ^=(1<<(n)))
/* TODO2: float calc(float a, float b, char op): + - * / ; div by zero return 0; unknown op return 0 */
float calc(float a,float b,char op) 
{
	switch (op) 
	{
		case'+':
			return a+b;
		case'-':
			return a-b;
		case'*':
			return a*b;
		case'/':
			if(b==0) 
			{
				return 0;
			}
			else
			{
				return a/b;
			}
			
		default:
			return 0;
	}
}

int main(void)
{
    unsigned int reg = 0;
    int pass = 0;
    SET_BIT(reg, 3);
    if (reg == 8) pass++;
    SET_BIT(reg, 0);
    if (reg == 9) pass++;
    CLEAR_BIT(reg, 3);
    if (reg == 1) pass++;
    TOGGLE_BIT(reg, 1);
    if (reg == 3) pass++;
    TOGGLE_BIT(reg, 1);
    if (reg == 1) pass++;
    if (calc(3, 4, '+') == 7) pass++;
    if (calc(10, 4, '-') == 6) pass++;
    if (calc(3, 4, '*') == 12) pass++;
    if (calc(10, 4, '/') > 2.49f && calc(10, 4, '/') < 2.51f) pass++;
    if (calc(10, 0, '/') == 0) pass++;
    if (calc(1, 1, '?') == 0) pass++;
    printf("%d/11 PASS\n", pass);
    return 0;
}
