/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void add(int a, int b)
{ 
printf("\nAddition = %d",a+b);
    
}
void sub(int a, int b)
{ 
    printf("\nsubration = %d",a-b);
}
    
void mul(int a, int b)
{ 

printf("\nMultipication = %d",a*b);
    
}
void divs(int a, int b)
{ 
printf("\nDivision = %d",a/b);
    
}

int main()
{
    int x,y;
    printf("\nEnter Number :");
    scanf("%d %d",&x,&y);
    add(x,y);
   sub(x,y);
   mul(x,y);
   divs(x,y);
    
    return 0;
}