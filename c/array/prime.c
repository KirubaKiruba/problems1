#include<stdio.h>
void main(){
    int s[5],i,ele,j;
    printf("Enter the elements-->");
    ele=sizeof(s)/sizeof(s[0]);//element calculation
    for(i=0;i<ele;i++){//scanning element

        scanf("%d",&s[i]);
    }
    for(i=0;i<ele;i++){//fetching elements in arry
        for(j=2;j<s[i];j++){
            if(s[i]%j==0)
                break;
            }
            if(s[i]==j)
                printf("%d",s[i]);
        }
}
