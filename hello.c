#include <stdio.h>

int main(void)
{
    char name[50];

    printf("请输入你的名字：");
    scanf("%49s", name);

    printf("\n你好，%s。\n", name);
    printf("这行字不是我写死的，是程序读了你输入的 %s 之后拼出来的。\n", name);

    return 0;
}