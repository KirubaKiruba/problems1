#include<stdio.h>
void main()
{
int i,j;
for(j=0;j<5;j++)
{
for(i=0;i<j+1;i++)
{
 if(j%2==0)
printf("1 ");
else
printf("0 ");
}
printf("\n");
}
}
