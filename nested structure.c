#include <stdio.h>

struct Address{
    int doorno;
    char city[30];
    int pincode;
};
struct employee{
    int id;
    char name[30];
    float salary;
    struct Address address;
};

int main() {
   struct employee e1={
       1,
       "harini",
       24689,
       {12,"Madurai",641046}
       
   };
  
  printf("EMPLOYEE DETAIL:\n\n"); 
  printf("ID: %d\n",e1.id);
  printf("NAME: %s\n",e1.name);
  printf("SALARY: %2.f\n\n",e1.salary);
  printf("ADRESS DETAIL:\n\n");
  printf("DOOR NO: %d\n",e1.address.doorno);
  printf("CITY: %s\n",e1.address.city);
  printf("PINCODE: %d\n",e1.address.pincode);
   
   
   
   
    return 0;
}
