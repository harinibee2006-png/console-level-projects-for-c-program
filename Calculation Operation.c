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
    char op;
   
    while(1)
    {
         printf("\nEnter Operation (A,S,M,D):");
         scanf(" %c",&op);
         if(op=='e')
         {
             return 0 ;
         }
    
        switch(op)
        {   case 'A':

            printf("\nEnter value :");
            scanf("%d %d",&x,&y);
            add(x,y);
        
            break ;
            
            case 'S':
            printf("\nEnter value :");
            scanf("%d %d",&x,&y);
            sub(x,y);
           
            break ;
            
            case 'M':
            printf("\nEnter value :");
            scanf("%d %d",&x,&y);
            mul(x,y);
           
            break ;
            
            case 'D':
            printf("\nEnter value :");
            scanf("%d %d",&x,&y);
            add(x,y);
            
            break ;
        
            default: 
            break ;
            
        }
    
    }
    return 0;
}