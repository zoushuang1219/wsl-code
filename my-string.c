#include<stdio.h>
int  my_strlen(const char* s);

void my_strcpy(char* dst, const char* src); 
int  my_strcmp(const char* a, const char* b);
int main()
{
      char buf[100];

        printf("1) my_strlen(\"\")      = %d   (期望 0)\n", my_strlen(""));
        printf("2) my_strlen(\"abc\")   = %d   (期望 3)\n", my_strlen("abc"));
        printf("3) my_strlen(\"hello\") = %d   (期望 5)\n", my_strlen("hello"));

        my_strcpy(buf, "hello");
        printf("4) my_strcpy -> \"%s\"   (期望 hello)\n", buf);

        my_strcpy(buf, "");
        printf("5) my_strcpy -> \"%s\"   (期望空)\n", buf);

        printf("6) my_strcmp(\"abc\",\"abc\") = %d   (期望 0)\n", my_strcmp("abc", "abc"));
        printf("7) my_strcmp(\"abc\",\"abd\") = %d   (期望 <0)\n", my_strcmp("abc", "abd"));
        printf("8) my_strcmp(\"abd\",\"abc\") = %d   (期望 >0)\n", my_strcmp("abd", "abc"));
        printf("9) my_strcmp(\"ab\",\"abc\")  = %d   (期望 <0)\n", my_strcmp("ab", "abc"));

    return 0;
}
int  my_strlen(const char* s)
{
    const char* len=s;
    while(*len!='\0')
    {
        len++;
    }
    return (int)(len - s);//显式转换
}
void my_strcpy(char* dst, const char* src) 
{
    
    while (*src!='\0')
    {
        *dst = *src;
        dst++;src++;
    }
    *dst = '\0';

}
int  my_strcmp(const char* a, const char* b)
{
    for (;*a!='\0'||*b!='\0';a++,b++)
    {
        if (*a == *b)
        {
            continue;
        }
        else
        {
            return *a-*b;
        }
    }

    return 0;
}