#include <stdio.h>

int main(void)
{
    char arr[20] = { 0 };

    printf("请输入一个字符串：");
    scanf("%19s", arr);
    printf("你输入的是：%s\n", arr);

    return 0;
}
