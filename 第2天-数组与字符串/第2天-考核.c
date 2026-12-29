#include <stdio.h>
#include <string.h>
int my_strlen(const char *a) 
{
	int i=0;
	while(a[i]!='\0')
	{
		i++;
	}
 
	return i;
}
void my_strcpy( char *c,const char *b)
{
	int i=0;
	while(b[i]!='\0')
	{
		c[i]=b[i];
		i++;
	}
	c[i]='\0';
}

/* Day2 exam: write my_strlen and my_strcpy from blank, including function heads. */

int main(void)
{
    char buf[32];
    int pass = 0;

    if (my_strlen("hello") == 5) pass++;
    if (my_strlen("") == 0) pass++;
    my_strcpy(buf, "stm32");
    if (strcmp(buf, "stm32") == 0) pass++;
    my_strcpy(buf, "hi");
    if (strcmp(buf, "hi") == 0) pass++;

    printf("%d/4 PASS\n", pass);
    return 0;
}
