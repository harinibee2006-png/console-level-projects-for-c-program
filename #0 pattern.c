/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int n=5,m=5;
   char a='#';
   
   for(int i=1;i<=n;i++)
   {
       for(int j=1;j<=m;j++)
       {
           if((i>=2&&i<5)&&(j>1&&j<5))
           {
               printf("0 ");
           }
           else
           {
               printf("%c ",a);
           }
           
           
       }
       printf("\n");
   }

}

