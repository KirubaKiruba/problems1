#include<stdio.h>
void main()
{
    int i,j,num,c=0;
    printf("Enter the Number:\n");
    scanf("%d",&num);
    for(i=0;i<5;i++)
    {
      for(j=0;;j++)
      {
         if(j==1)
             printf("* ");
             else
                 for(num=2;num>j+1;num++)
                 {
                     if(num%2==0)
                           c++;
                   if(c==2)
                 printf("%d ",j);
                 }
          }
          printf("\n");
        }
    }
