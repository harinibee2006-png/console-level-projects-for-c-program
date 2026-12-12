#include<stdio.h>
#include<stdbool.h>
bool palindrom(int x);
bool palindrom(int x)
{
   if(x<0)
   {
       return 0;
   }
   long int temp=x;
   long int rev=0;
   
   
   while(x!=0)
   {
      long int rem=x%10;
       rev=rev*10+rem;
       x=x/10;
   }
   return temp==rev;
}
int main()
{ int x;
    printf("Enter Number :");
    scanf("%d",&x);
   palindrom(x);
    if(palindrom(x))
    {
        printf("%d is palindrom.",x);
        
    }
    else
    {
        printf("%d not a palindrom",x);
    }


   
    return 0;
}