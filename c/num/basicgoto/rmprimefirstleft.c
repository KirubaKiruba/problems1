/*Write a program to delete the first digit from right side which contain prime set bit count.
Example: 
Input int num=1234
Output  num=124
Here digit3 contain prime set bit count.
*/
#include<stdio.h>
void main()
{
    int n,dig,t,prime1,prime2,pos,setbitcount=0,i,sum=0,place=1;
    printf("enter number = ");
    scanf("%d",&n);
    t=n;
    for(prime1=0;t;t=t/10){//1st prime from rightside delete only
        dig=t%10;                                         //these thing for known 1st prime count from rright side only
        prime1++;
        for(pos=3,setbitcount=0;pos>=0;pos--)
            if(dig>>pos&1)
                setbitcount++;
        for(i=2;i<setbitcount;i++)
            if(setbitcount%i==0)
                break;                     //after the prime num found means it stop and it  points the  prime pos count and prime number location.
        if(setbitcount==i)
            break;
    }
    for(prime2=0,sum=0,place=1;n;n/=10){         //for deleting prime set bit number from rrightside by  comparing
        dig=t%10;
        prime2++;
        if(prime1!=prime2){
            sum=sum+dig*place;
            place=place*10;
        }
    }
    printf("After delet of set  bit count=%d\n",sum);
}
    

