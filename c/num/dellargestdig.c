/*Write a program to delete the largest digit in a given number.
Input: int num=12521
Ouput num=1221
Do using both For loop and goto.
*/
#include<stdio.h>
void main(){
    int n=125521,t,l=1,r,sum=0,place=1;
    t=n;//temp
n:
    r=t%10;
    if(r>=l){//dig comparision to find largest number
        l=r;}
    t=t/10;
    if(t)

        goto n;
    printf("Largest Digit:%d",l);
    for(;n;n/=10){// largest number removal logic
        r=n%10;
        if(r!=l){
            sum=sum+place*r;
            place=place*10;
        }

    }
    printf("new number:%d",sum);
}
