#include <stdio.h>

int main() {
    int i = 1;
    int num, sum = 0;

    while (i <= 10) {
        printf("%d. Enter the number: ", i);
        scanf("%d", &num);
        sum += num;
        i++;
    }

    printf("Total sum is %d\n", sum);
    printf("Average is %.2f\n", (float)sum / 10);
    return 0;
}