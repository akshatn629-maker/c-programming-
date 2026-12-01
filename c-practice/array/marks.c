#include<stdio.h>
int main(){
    int i,marks[5];
    float sum=0,avg;
    printf("enter the 5 marks of students out of 100:\n"
    );
    for(i=0;i<5;i++)
   {scanf("%d",&marks[i]);}

    for (i=0;i<5;i++)
{sum=sum+marks[i];}

    avg=sum/5;
    printf("sum is %.2f\n\n",sum);
    printf("average is : %.2f",avg
    );
    return 0;
}