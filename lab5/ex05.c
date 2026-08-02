#include <stdio.h>

int main() {
    int i,num,result=1;

    printf("Enter a number: ");
    scanf("%d",&num);
    
for(i=num;i>=1;i--)
{
    
   result *= i;


}
printf("Factorial of %d is %d\n",num,result);
return 0;
}