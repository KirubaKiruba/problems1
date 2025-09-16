//Largest annd second  largest element
#include<stdio.h>
void main()
{
int a[5],ele,i,L,SL;

ele=sizeof(a)/sizeof(a[0]);

printf("enter an array eles:\n");
for(i=0;i<ele;i++)
scanf("%d",a+i);
if(a[0]>a[1]) //comparring first and second value
{
L=a[0];
SL=a[1];
}
else if(a[1]>a[0])
{
L=a[1];
SL=a[0];
}
for(i=2;i<ele;i++)
{
	if(a[i]>L)
	{
		SL=L;//swap if new largest is found
		L=a[i];// old largest becomes 2nd largest
	}
	else if(a[i]>SL && a[i]!=L)//checks bot sl and l are same or not
		SL=a[i];
}
printf("L=%d SL=%d\n",L,SL);
}
