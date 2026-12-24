#include <stdio.h>

int main() {
    
 void pattern(int n,int i,int j)
  {
      if(i>n){
      return ;
  }
  if(j>=i)
  {
      printf("* ");
  
  pattern(n,i,j-1);
  }
  else 
   {
      printf("\n");
      pattern(n,i+1,n);
   } 
   }
    int n;
    scanf("%d",&n);
    pattern(n,1,n);
    


    return 0;
    }

