#include <stdio.h>

int main(){
    char n[20];
    int a;
    float h;
    float w;
    char g;
    char edu[20];
    printf("Enter your name : ");scanf("%s",n);
    printf("\nEnter your age : ");scanf("%d",&a);
    printf("\nEnter your height : ");scanf("%f",&h);
    printf("\nEnter your weight : ");scanf("%f",&w);
    printf("\nEnter your gender : ");scanf(" %c",&g);
    printf("\nEnter your Education Qualification : ");scanf(" %[^\n]",edu);
    printf("Name : %s",n);
    printf("\nage : %d",a);
    printf("\ngender : %c",g);
    printf("\nheight : %.2f",h);
    printf("\nweight : %.2f",w);
    printf("\nEducation Qualification : %s\n",edu);
    return 0;
}