#include <stdio.h>

int main(){
    float i;
    int num,sum=0;

for(i=1.00;i<=10;i++)
{
    printf("%.2f. Enter the number: ",i);
    scanf("%d",&num);
    sum = sum + num;

}
    printf("total sum is %d \n",sum);
    printf("Average is %.2f \n", sum / (i - 1));
    return 0;
}