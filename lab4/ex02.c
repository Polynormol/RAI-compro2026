#include <stdio.h>

int main(){
    int num;
    printf("Enter Num : ");
    scanf("%d",&num);
    if (0 > num ||num >= 100)
    {
        printf("%d is out of range\n",num);
    }
    else if (num % 2 != 0)
    {
       printf("Odd\n");
    }
    else if (num % 2 == 0)
    {
        printf("Even\n");
    }
    
    
    
    return 0;
}