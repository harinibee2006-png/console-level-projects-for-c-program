#include <stdio.h>

int main() {
    
  void pattern(int n,int i,int j,int count)
  {  count=1;
      if(i>n){
      return ;
  }
  if(j<=i)
  {
      printf("%d",count);
  
  pattern(n,i,j+1);
  }
  else 
   {
      printf("\n");
      pattern(n,i+1,1,count++);
   } 
   }
    int num;
    scanf("%d",&num);
    pattern(num,1,1,count++);
    


    return 0;
    }
