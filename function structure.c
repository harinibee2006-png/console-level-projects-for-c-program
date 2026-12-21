#include <stdio.h>

struct student{
    int id;
    char name[30];
    float mark;
    
};

void displaystudent(struct student s)
{
    printf("STUDENT DETAIL:\n");
   printf("ID: %d\n",s.id);
   printf("NAME: %s\n",s.name);
   printf("MARK: %2f\n",s.mark);
   
}

int main() {
   struct student s1 = {
       101,"priya",89.0
   };
  displaystudent(s1);
  

    return 0;
}

