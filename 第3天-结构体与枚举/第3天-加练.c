#include <stdio.h>

/* TODO1: int change_val(int a): set a to 200, return a */
/* TODO2: void change_ptr(int *a): set *a to 200 */
/* TODO3: float avg3(int x, int y, int z): return average with decimals */

int main(void)
{
    int a = 100;
    int b = 100;
    int pass = 0;
    a = change_val(a);
    if (a == 200) pass++;
    change_ptr(&b);
    if (b == 200) pass++;
    if (avg3(1, 2, 2) > 1.66f && avg3(1, 2, 2) < 1.67f) pass++;
    printf("%d/3 PASS\n", pass);
    return 0;
}
