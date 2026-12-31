#include <stdio.h>
# define SET_BIT(reg,n) ((reg)|=(1<<(n))) 
# define CLEAR_BIT(reg,n)  ((reg)&=~(1<<(n)))
# define TOGGLE_BIT(reg,n) ((reg)^=(1<<(n)))
/* TODO1: macros SET_BIT(reg,n) CLEAR_BIT(reg,n) TOGGLE_BIT(reg,n) */

int main(void)
{
    unsigned int reg = 0;
    int pass = 0;
    SET_BIT(reg, 5);
    if (reg == 32) pass++;
    CLEAR_BIT(reg, 5);
    if (reg == 0) pass++;
    TOGGLE_BIT(reg, 2);
    if (reg == 4) pass++;
    TOGGLE_BIT(reg, 2);
    if (reg == 0) pass++;
    printf("%d/4 PASS\n", pass);
    return 0;
}
