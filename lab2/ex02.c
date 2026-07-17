#include <stdio.h>

int main(){
    int a;
    printf("Enter total minutes: ");
    scanf("%d",&a);
    printf("%d minutes is %d hour(s) and %d minute(s)\n",a,a/60,a%60);
}