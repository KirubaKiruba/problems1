#include<stdio.h>
void main()
{
    int num,c=0,i;
    printf("Enter the Number:\n");
    scanf("%d",&num);
    for(i=1;i<=num;i++)
        if(num%i==0)
            c++;
            if(c==2)
            printf("prime\n");
            else
                printf("not\n");

}
