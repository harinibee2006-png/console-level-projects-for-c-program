#include <stdio.h>
int main()
{
    int arr[9]={2,5,3,7,8,4,1,11,6};
    
    int target = 4;
    for(int i=0;i<8;i++)
    {
        if(target==arr[i])
        {
            printf("Found");
            return 0;
        }
    }
    
    
}