#include<stdio.h>
int main()
{
   int x,n,term=1,i;
   int sum=0; 
   printf("Enter the value of x:");
   scanf("%d",&x);	
   printf("Enter the value of n:");
   scanf("%d",&n);
   for(i=0;i<n;i++)
   {
   	sum=sum+term;
   	term=term*x;
   }
   printf("Sum(Method 2)= %d",sum);
   return 0;
}
