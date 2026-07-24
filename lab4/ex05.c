#include <stdio.h>

int main(){
    int hight,base;
    float pi,volume;
    float num = 1.0/3.0;
    pi = 3.1415;
    printf("Enter cone hight: ");
    scanf("%d",&hight);
    printf("Enter cone base radius: ");
    scanf("%d",&base);
    volume = num * pi * base * base * hight;
    printf("Cone volume = %.2f\n",volume);
    if (volume>=260)
    {
        printf("This cone is perfect for Supun project\n");
    }
    else
    {
        printf("This cone is not fit for Supun project\n");
    }
    
}