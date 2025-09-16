#include<stdio.h>
void main()
{
int i,j;
int num=1;
char ch='a';
for(i=0;i<5;i++)
/*{
for(j=0;j<5-i;j++,ch=ch^32)
{
    if(i%2==0)
       printf("%d ",j);
         else
             printf("%c",ch++);
    
  }
  printf("\n");
 }

}*/
/*
i=0     1    
i=1     a 2       
i=2     b 3 c       
i=3     4 d 5 e
i=4     6 f 7 g 8
     j= 0 1 2 3 4 

*/
for(i=0;i<5;i++)
    {
    for(j=0;j<1+i;j++)
    {
        if((i+j)%2==0)
        {
            printf("%d ",num);
            num++;
        }
       else{
           printf("%c ",ch);
           ch++;
       }
   }
   printf("\n");
}   
}










