/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{

  int a[]={1,2,3,4,5};
  int n=sizeof(a)/sizeof(a[0]);
  int rev[n];
  for(int i=0;i<n;i++)
  {
      rev[i]=a[n-1-i];
  }
  for(int i=0;i<n;i++)
  {
      printf("%d",rev[i]);
  }
  return 0;
}