#include<stdio.h>
void main(){
    int s[5],i,ele;
    printf("Enter the elements-->");
    ele=sizeof(s)/sizeof(s[0]);//element calculation
    for(i=0;i<ele;){//scanning element

        scanf("%d",&s[i]);// for scanning even number
        if(s[i]%2==0)
            i++;
    }
    for(i=0;i<ele;i++)//printing
        printf("%d",s[i]);
}
