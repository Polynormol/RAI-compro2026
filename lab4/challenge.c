#include <stdio.h>

char getGrade(int score) {
    if (score >= 80) return 'A';
    if (score >= 70) return 'B';
    if (score >= 60) return 'C';
    if (score >= 50) return 'D';
    return 'F';
}

int getPoint(int score) {
    if (score >= 80) return 4;
    if (score >= 70) return 3;
    if (score >= 60) return 2;
    if (score >= 50) return 1;
    return 0;
}

int main(void) {
    int cal, phy, com;
    int calgrade, phygrade, comgrade;

    printf("Calculus score: ");
    scanf("%d", &cal);
    printf("Physics score: ");
    scanf("%d", &phy);
    printf("Computer score: ");
    scanf("%d", &com);

    calgrade = getPoint(cal);
    phygrade = getPoint(phy);
    comgrade = getPoint(com);

    printf("Subject      Score      Grade      Grade\n");
    printf("----------------------------------------\n");
    printf("Calculus %6d %10c %10d\n", cal, getGrade(cal), calgrade);
    printf("Physics %7d %10c %10d\n", phy, getGrade(phy), phygrade);
    printf("Computer %6d %10c %10d\n", com, getGrade(com), comgrade);
    printf("GPA = %.2f\n", (calgrade + phygrade + comgrade) / 3.0);
    return 0;
}