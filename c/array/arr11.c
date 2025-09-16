//bubble sort.c
#include<stdio.h>

void main()
{
int a[5],i,j,ele,t;
ele=sizeof(a)/sizeof(a[0]);
printf("Enter the ele...\n");
for(i=0;i<ele;i++)
scanf("%d",&a[i]);

printf("Before sorting\n");
for(i=0;i<ele;i++)
printf("%d ",a[i]);
printf("\n  ");
for(i=0;i<ele-1;i++)
{
//j<ele-1-i
        /*
a[5]={25,15,17,10,5};
i=0;0<4,1<4,2<4,3<4
i=1;0<3,1<3,2<3
i=2;0<2,1<2
remaining will identified at last itteration

        */
        for(j=0;j<ele-1-i;j++)
	{
		if(a[j]>a[j+1])
		{
			t=a[j];
			a[j]=a[j+1];
			a[j+1]=t;
		}
	}

for(i=0;i<ele;i++)
printf("%d ",a[i]);
printf("\n  ");
}
}
