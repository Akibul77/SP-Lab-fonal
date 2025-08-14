#include<stdio.h>
int main ()
{
   int num,i, f = 1;
   scanf("%d",&num);
   int arr[num];

   for (i=0; i<num; i++)
   {
       scanf("%d",&arr[i]);
   }
   for (i=1; i<num-1; i++)
   {
      if (arr[i] > arr[i+1])
      {
          f = 0;
          break;
      }
   }
   if(f == 1) 
   printf("Yes\n");
   else printf("No\n");

    return 0;
}
    
