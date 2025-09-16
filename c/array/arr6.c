//arry printing using pointer
#include<stdio.h>
void main()
{
//int a[5]={10,20,30,40,50},i;
int a[5],i;
printf("Enter the ele...\n");
for(i=0;i<5;i++)
scanf("%d",a+i);
//scanf("%d",&a[i]);


for(i=0;i<5;i++)
printf("%d %d %d\n",a[i],i[a],*(a+i));

//printf("a=%u &a=%u\n",a,&a);

//printf("a+1=%u &a+1=%u\n",a+1,&a+1);
}
