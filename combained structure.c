#include <stdio.h>

struct address{
    int doorno;
    char city[30];
    int pincode;
    
};
struct employee{
    int id;
    char name[30];
    float salary;
    char position[30];
    int age;
    struct address add;
};

int main() {
    struct employee e1={
        101,
        "Madhu",
        246890.5,
        "TeamLead",
        22,
        {12,"Coimbatore",641046}
        
        
    };
    
    printf("EMPLOYEE DETAILS :\n");
    
    printf("ID: %d\n",e1.id);
    printf("NAME: %s\n",e1.name);
    printf("SALARY: %2f\n",e1.salary);
    printf("POSITION: %s\n",e1.position);
    printf("AGE: %d\n\n",e1.age);
    printf("ADDRESS DETAILS :\n");
    printf("DOOR NO: %d\n",e1.add.doorno);
    printf("CITY: %d\n",e1.add.city);
    printf("PINCODE: %d\n\n",e1.add.pincode);
    
    struct employee *ptr;
    ptr=&e1;
    
    
    
    printf("AGE: %d\n",ptr->age);
    printf("ID: %d\n\n",ptr->id);
    
    ptr->age=21;
    ptr->id=110;
    
    printf("UPDATED AGE: %d\n",ptr->age);
    printf("UPDATED ID: %d\n",ptr->id);
    
    
    
    

    return 0;
}
