//array  is adjacent to each other and cannot produce error while accessing it
#include<stdio.h>
void main()
{
int a[5]={10,20,30,40,50};
int i=500;


printf("i=%d a[-1]=%d\n",i,a[-1]);
a[-1]=600;
printf("i=%d a[-1]=%d\n",i,a[-1]);
for(i=0;i<5;i++)
printf("%p %d\n",&a[i],a[i]);

printf("&i=%u i=%d\n",&i,i);

printf("\n");




}
