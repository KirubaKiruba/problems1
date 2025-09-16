#include<stdio.h>
void main()
{
    int i,j,k,num=0;
    int c=0;
    for(i=0;i<5;i++){

        for(j=0;j<=i;j++)
            {
             if(j%2==0)
                 printf("%d ",c+2);
                 else
                     printf("* ");

            }
            printf("\n");
         }

    }
