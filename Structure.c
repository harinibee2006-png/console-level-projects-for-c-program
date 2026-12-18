#include <stdio.h>
#include <string.h>

struct student{
    long long int regno;
    char name[20];
    char dob[20];
    
};

int main()
{
    
	struct student s1;
	struct student s2;
	
	s1.regno =710725105019;
	strcpy(s1.name,"HARINI");
	strcpy(s1.dob,"12/06/2006");
	
	s2.regno= 710725105030;
	strcpy(s2.name,"MADHU");
	strcpy(s2.dob,"28/12/2007");
	
	
	printf("%lli \n%s \n%s\n\n",s1.regno,s1.name,s1.dob);
	printf("%lli \n%s \n%s",s2.regno,s2.name,s2.dob);
	
   

    return 0;
}
