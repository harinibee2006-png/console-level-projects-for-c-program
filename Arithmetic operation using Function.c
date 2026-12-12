/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void add()
{ int a,b;
printf("\nEnter Number : ");
scanf("%d %d",&a,&b);
printf("Addition = %d",a+b);
    
}
void sub()
{ int a,b;
printf("\nEnter Number : ");
scanf("%d %d",&a,&b);
printf("Subration = %d",a-b);
    
}
void mul()
{ int a,b;
printf("\nEnter Number : ");
scanf("%d %d",&a,&b);
printf("Multipication = %d",a*b);
    
}
void divs()
{ int a,b;
printf("\nEnter Number : ");
scanf("%d %d",&a,&b);
printf("Division = %d",a/b);
    
}

int main()
{
    add();
   sub();
   mul();
   divs();
    
    return 0;
}