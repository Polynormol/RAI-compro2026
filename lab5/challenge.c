#include <stdio.h>

int main(void) {
    int choice = 0, balance = 0;

    while (choice != 4) {
    printf("====== ATM MENU ======\n");
    printf("1. Check Balance\n");
    printf("2. Deposit Money\n");
    printf("3. Withdraw Money\n");
    printf("4. Exit\n");
    printf("Choose an option: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Your balance is: %d\n", balance);
            break;
        case 2:
            int deposit;
            printf("Enter amount to deposit: ");
            scanf("%d", &deposit);
            balance += deposit;
            printf("Deposited: %d\n", deposit);
            break;
        case 3:
            int withdraw;
            printf("Enter amount to withdraw: ");
            scanf("%d", &withdraw);
            if (withdraw > balance) {
                printf("Insufficient funds!\n");
            } else {
                balance -= withdraw;
                printf("Withdrew: %d\n", withdraw);
            }
            break;
        case 4:
            printf("Thank you for using the ATM.\n");
            break;
        default:
            printf("Invalid option!\n");
    }
    }
    
return 0;
}