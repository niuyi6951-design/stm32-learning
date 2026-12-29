#include <stdio.h>
#include <string.h>

/* TODO 1: 用指针走到 '\0' 为止，自己数长度。不许调用库函数 strlen。 */
int my_strlen(const char *s)
{
     int len=0;
	 while(s[len]!='\0') 
	 {
	 	len++;
	 }
	 return len; 
}

/* TODO 2: 逐个字符拷贝，别忘了最后把 '\0' 也拷过去。 */
void my_strcpy(char *dst, const char *src)
{
	int len=0;
    while(src[len]!='\0') 
	{
		dst[len]=src[len];
		len++;
	} 
	dst[len]='\0';
 
}

static void print_three_ways(int *arr, int len)
{
    int i;
    int *p;

    printf("下标写法 arr[i]    : ");
    for (i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("指针偏移 *(arr+i)  : ");
    for (i = 0; i < len; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");

    printf("指针自增 *p++      : ");
    p = arr;
    for (i = 0; i < len; i++) {
        printf("%d ", *p);
        p++;
    }
    printf("\n");
}

static int check(const char *name, int ok)
{
    printf("%s: %s\n", name, ok ? "PASS" : "FAIL");
    return ok;
}

int main(void)
{
    int nums[] = {3, 1, 4, 1, 5};
    char buf[32];
    int passed = 0;

    print_three_ways(nums, 5);
    printf("main 里 sizeof(nums) = %zu，传进函数后就不是这个数了，想想为什么。\n\n",
           sizeof(nums));

    passed += check("my_strlen(\"hello\") == 5", my_strlen("hello") == 5);
    passed += check("my_strlen(\"\") == 0", my_strlen("") == 0);

    buf[0] = 'X';
    buf[1] = '\0';
    my_strcpy(buf, "embedded");
    passed += check("my_strcpy 拷 \"embedded\"", strcmp(buf, "embedded") == 0);

    my_strcpy(buf, "");
    passed += check("my_strcpy 拷空字符串", strcmp(buf, "") == 0);

    printf("\n%d/4 PASS%s\n", passed, passed == 4 ? "，今晚过关。" : "，没填 TODO 时 FAIL 是正常的。");
    return 0;
}
