#include <stdio.h>

int main(void) {
    char name[20];
    int cal, phy, sci;
    float avg;
    char grade;

    printf("Enter your name: ");
    scanf("%19s", name);
    printf("Enter your Calculus score: ");
    scanf("%d", &cal);
    printf("Enter your Physic score: ");
    scanf("%d", &phy);
    printf("Enter your Science score: ");
    scanf("%d", &sci);

    avg = (cal + phy + sci) / 3.0f;

    if (avg >= 80) grade = 'A';
    else if (avg >= 70) grade = 'B';
    else if (avg >= 60) grade = 'C';
    else if (avg >= 50) grade = 'D';
    else grade = 'F';

    printf("%s, your average is %.2f. You got grade %c\n", name, avg, grade);
    return 0;
}