#include <stdio.h>

int main(){
    int num1,F;
    printf("Enter Num : ");
    scanf("%d",&num1);
    F = num1%2;
    switch(num1>= 0 && num1 <= 100)
    {
    case 0:
        printf("%d is out of range\n",num1);
        break;
    case 1:
        switch (num1%2)
        {
            case 0:
        printf("Even\n");
        break;
            case 1:
        printf("Odd\n");
        break;
        }
        break;
    }
    return 0;
}