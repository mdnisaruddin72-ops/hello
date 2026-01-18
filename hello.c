#include<stdio.h>

int sum_arr(int* arr, int size)
{
    int sum = 0;
    for (int i=0; i<size; i++){  
    sum +=*(arr + i);
    }
 return sum ;
}


int main()
{
   int total;
   
   int numbers[] = {2,5,8,9,1};
   int size = 5;
   
   total = sum_arr(numbers, size);
   printf("total:%d\n",total);
 return 0 ;
}
