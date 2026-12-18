#include <stdio.h>

struct student{
    int id;
    char name[30];
    float mark;
    
};

int main() {
   struct student s1 = {
       101,"Arun",89.0
   };
   struct student *ptr;
   ptr=&s1;
   
   printf("STUDENT DETAIL:\n");
   printf("ID: %d\n",ptr->id);
   printf("NAME: %S\n",ptr->name);
   printf("MARK: %2f\n",ptr->mark);
   
   ptr->mark=95.0;
   printf("UPDATED MARK: %2f\n",s1.mark);
   

    return 0;
}
