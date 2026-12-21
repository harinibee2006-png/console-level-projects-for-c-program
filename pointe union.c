#include <stdio.h>
struct student 
{
    int id;
    union{
        int marks;
        char grade;
    }result;
};

int main() 
{
   struct student s;
   s.id;
   s.result.marks=90;
   s.result.grade='A';
   printf("ID: %d\n",s.id);
   printf("MARK: %d\n",s.result.marks);
   printf("GRADE: %s\n",s.result.grade);
    
   

    return 0;
}
