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
	

	for(int i=0;i<4;i++)
	{
	printf("%lli %s %s\n\n",s[i].id,s[i].name,s[i].mark);
	}
	
   

    return 0;
}
