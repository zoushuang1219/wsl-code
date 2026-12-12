#include<stdio.h>
#include <stddef.h>
void swap(int* a,int* b);
void find_min_max(int *arr, int n, int *min, int *max);
void reverse(char *s);
int my_strlen(char* s);
void swap_generic(void *a, void *b, size_t size);


int main()
{
int a=1,b=2;
printf("Before swap: a=%d, b=%d\n", a, b);
swap(&a, &b);
printf("After swap: a=%d, b=%d\n", a, b);

int arr[]={3,2,4,6,8,15};
int len=sizeof(arr)/sizeof(arr[0]);
int min,max;
find_min_max(arr,len,&min,&max);
printf("Minimum: %d, Maximum: %d\n", min, max);

char str[]={"hello,world"};
printf("Original string: %s\n", str);
reverse(str);
printf("Reversed string: %s\n", str);

/* 验证 swap_generic */
    
    printf("\n-- swap_generic --\n");

    int m = 10, n = 20;
    printf("Before: m=%d, n=%d\n", m, n);
    swap_generic(&m, &n, sizeof(int));
    printf("After:  m=%d, n=%d\n", m, n);

    double d1 = 1.5, d2 = 2.5;
    printf("Before: d1=%.1f, d2=%.1f\n", d1, d2);
    swap_generic(&d1, &d2, sizeof(double));
    printf("After:  d1=%.1f, d2=%.1f\n", d1, d2);

    /* 看一眼 int 在内存里的 4 个字节 */
    unsigned char *pb = (unsigned char *)&m;
    printf("m 的字节: ");
    for (size_t i = 0; i < sizeof(m); i++) {
        printf("%02x ", pb[i]);
    }
    printf("\n");

return 0;
}
void swap(int* a,int* b)
{
    int swep;swep=*a;*a=*b;*b=swep;
}

void find_min_max(int *arr, int n, int *min, int *max)
{
    *min=*(arr+0);*max=*(arr+0);
    for(int i=0;i<n;i++)
    {   if(*(arr+i)<*min){*min = *(arr+i);}
        if(*(arr+i)>*max){*max = *(arr+i);}}
}
void reverse(char *s)
{
    int my_strlen(char* s);
    int i;char temp;
    int len=my_strlen(s);
    for(i=0;i<len/2;i++)
    {temp=*(s+i);*(s+i)=*(s+len-1-i);*(s+len-1-i)=temp;}
}
int my_strlen(char* s)
{int i;
for(i=0;*(s+i)!='\0';i++){;}
return i;
}
void swap_generic(void *a, void *b, size_t size)//参考大肥鱼
{
    unsigned char temp;
    unsigned char *p1 = (unsigned char *)a;
    unsigned char *p2 = (unsigned char *)b;
    for (size_t i = 0; i < size; i++) 
    {temp = p1[i];p1[i] = p2[i];p2[i] = temp;}
}