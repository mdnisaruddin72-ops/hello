#include<stdio.h>
#include<string.h>

struct student{
   int id;
   float avg;
   char name[20];
 };
 
 void data_entry(struct student *s){
      printf("enter id: , avg: ,name:");
      scanf("%d\n%f\n%s",&s->id,&s->avg,s->name);
  }
  
void data_show(struct student s){
    printf("id:%d\navg:%f\nname:%s\n",s.id,s.avg,s.name);
 }

int main()
{
    struct student nisar;
    
     data_entry(&nisar);
     data_show(nisar);
    
   
  return 0;
}

