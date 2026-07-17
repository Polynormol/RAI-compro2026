#include <stdio.h>

int main(){
    char name[30];
    char lastname[30];
    int age;
    float height;
    char university[30];
    printf("Enter your full name: ");
    scanf(" %s %s", name,lastname);
    printf("Enter your age: ");
    scanf(" %d", &age);
    printf("Enter your height: ");
    scanf(" %f", &height);
    printf("Enter your University name: ");
    scanf(" %[^\n]", university);
    printf("Hi! Every one. This is %c.%s From %s.I am %d years old and my height is %.2f cm tall.\n", lastname[0],name, university, age, height);
    return 0;
}