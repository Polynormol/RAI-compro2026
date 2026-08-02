#include <stdio.h>

int main() {
    int i,num;

    printf("Enter a number: ");
    scanf("%d",&num);
    printf("Multiplication Table for %d \n",num);
for(i=1.00;i<=12;i++)
{
    
    printf("%d x %d = %d\n", num, i, num * i);


}
return 0;
}