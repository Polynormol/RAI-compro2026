#include <stdio.h>

int main(){
    char name[100];
    int id;
    float proram;
    float physics;
    float calculus;
    printf("Enter your Name: ");
    scanf("%s", name);
    printf("Enter your student ID: ");
    scanf("%d", &id);
    printf("Enter your Programming score: ");
    scanf("%f", &proram);
    printf("Enter your Physics score: ");
    scanf("%f", &physics);
    printf("Enter your Calculus score: ");
    scanf("%f", &calculus);
    printf("HI %s(%d)! Your GPA is %.2f\n",name,id,(proram + physics + calculus)/3);
    return 0;
}