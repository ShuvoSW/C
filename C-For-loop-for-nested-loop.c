#include <stdio.h>
int main()
{
     //for loop
     int i,j;
     for(i=0;i<100;i++)
     {
        printf("%d\n",i);
     }
     //nasted  for loop
     for(i=1;i<=2;++i)
     {
         printf("Outer: %d\n",i);
         for(j=1;j<=3;++j)
         {
             printf(" Inner: %d\n",j);
         }
     }
     return 0;
}
