#include <stdio.h>

int main(){
    int cal,phy,com;
    char gradecal,gradephy,gradecom;
    int calgrade,phygrade,comgrade;
    printf("Calculus score: ");
    scanf("%d",&cal);
    printf("Physics score: ");
    scanf("%d",&phy);
    printf("Computer score: ");
    scanf("%d",&com);
    if (cal >= 80)
    {
        gradecal = 'A';
        calgrade = 4;
    }
    else if (cal >= 70 && cal < 80)
    {
        gradecal = 'B';
        calgrade = 3;
    }
    else if (cal >= 60 && cal < 70)
    {
        gradecal = 'C';
        calgrade = 2;
    }
    else if (cal >= 50 && cal < 60)
    {
        gradecal = 'D';
        calgrade = 1;
    }
    else if (cal < 50)
    {
        gradecal = 'F';
        calgrade = 0;
    }
    if (phy >= 80)
    {
        gradephy = 'A';
        phygrade = 4;
    }
    else if (phy >= 70 && phy < 80)
    {
        gradephy = 'B';
        phygrade = 3;
    }
    else if (phy >= 60 && phy < 70)
    {
        gradephy = 'C';
        phygrade = 2;
    }
    else if (phy >= 50 && phy < 60)
    {
        gradephy = 'D';
        phygrade = 1;
    }
    else if (phy < 50)
    {
        gradephy = 'F';
        phygrade = 0;
    }
    if (com >= 80)
    {
        gradecom = 'A';
        comgrade = 4;
    }
    else if (com >= 70 && com < 80)
    {
        gradecom = 'B';
        comgrade = 3;
    }
    else if (com >= 60 && com < 70)
    {
        gradecom = 'C';
        comgrade = 2;
    }
    else if (com >= 50 && com < 60)
    {
        gradecom = 'D';
        comgrade = 1;
    }
    else if (com < 50)
    {
        gradecom = 'F';
        comgrade = 0;
    }
    printf("Subject      Score      Grade      Grade\n");
    printf("----------------------------------------\n");
    printf("Calculus %6d %10c %10d\n",cal,gradecal,calgrade);
    printf("Physics %7d %10c %10d\n",phy,gradephy,phygrade);
    printf("Computer %6d %10c %10d\n",com,gradecom,comgrade);
    printf("GPA = %.2f\n",(calgrade + phygrade + comgrade)/3.0);
    return 0;
}