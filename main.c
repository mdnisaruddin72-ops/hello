#include<stdio.h>

int addition(int* i)
{
  *i += 20;
 return *i;
}

int main()
{
   int a = 10;
   printf("a value: %d\n",a);
   int* prt_a = &a;
   *prt_a = 50;
   printf("prt_a value:%d\n",*prt_a);
   printf("addition value:%d\n",addition(&a));
   
 return 0;  
}

