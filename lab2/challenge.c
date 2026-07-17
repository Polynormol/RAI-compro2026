#include <stdio.h>

int main(){
    int a,b,c;
    printf("Enter three values : ");
    scanf("%d %d %d",&a,&b,&c);
    printf("Maximum value is : %d",(a>b&&a>c)?a:(b>c?b:c));
    printf("\nMinimum value is : %d",(a<b&&a<c)?a:(b<c?b:c));
    printf("\nTotal sum is : %d",a+b+c);
    printf("\nAverage is %.2f\n",(a+b+c)/3.0);
    return 0;
}