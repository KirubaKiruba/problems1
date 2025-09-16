#include<stdio.h>
void main(){
   int num,pos,po,count=0;
   printf("Enter the Number and Pos:\n");
   scanf("%d%d",&num,&pos);
   printf("Before:\n");
   for(po=7;po>=0;po--)                  //binary printing
       printf("%d",num>>po&1);
       printf("\n");
     for(po=7;po>=0;po--){              //setbit count
         if(num>>po&1!=0)
         count++;
         }
      num=num|1<<pos;
      printf("%d %d  \n",num,count);

   for(po=7;po>0;po--)                  //binary printing
       printf("%d",num>>po&1);
}

