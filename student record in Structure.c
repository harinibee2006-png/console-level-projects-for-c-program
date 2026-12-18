#include <stdio.h>
#include <string.h>

struct student{
    int id;
    char name[20];
    char mark[5];
    
};

int main()
{
    
	struct student s[4]={
	    {101,"baghya","84"},
	    {102,"usha","94"},
	    {103,"meena","76"},
	    {104,"pooja","84"}
	    
	    
	};
	

	printf("%lli %s %s\n\n",s[0].id,s[0].name,s[0].mark);
	printf("%lli %s %s\n\n",s[1].id,s[1].name,s[1].mark);
	printf("%lli %s %s\n\n",s[2].id,s[2].name,s[2].mark);
	printf("%lli %s %s\n\n",s[3].id,s[3].name,s[3].mark);
	
   

    return 0;
}
