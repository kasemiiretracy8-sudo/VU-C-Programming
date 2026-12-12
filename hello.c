#include <stdio.h>

int main() {
    int pin = 1234;
    int enteredPin;
    int choice = 0; // Set to 0 so the loop starts
    float balance = 50000.00;
    float deposit;
    float withdraw;
    int isLoggedIn = 0;

    printf("--- WELCOME TO VU MOBILE MONEY ---\n");
    printf("Please enter your 4-digit PIN: ");
    scanf("%d", &enteredPin);

    if (enteredPin == pin) {
        isLoggedIn = 1;
        printf("\nLogin Successful!\n");
    } else {
        printf("\nIncorrect PIN. Card blocked.\n");
    }

    // THE WHILE LOOP: Keeps going until choice is 4
    while (isLoggedIn == 1 && choice != 4) {
        printf("\n--- MAIN MENU ---\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n"); // Added an exit option!
        printf("Enter choice (1-4): ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("\nYour balance is: UGX %.2f\n", balance);
        } 
        else if (choice == 2) {
            printf("\nEnter amount to deposit: ");
            scanf("%f", &deposit);
            balance = balance + deposit;
            printf("Deposit successful! New balance: UGX %.2f\n", balance);
        } 
        else if (choice == 3) {
            printf("\nEnter amount to withdraw: ");
            scanf("%f", &withdraw);
            
            if (withdraw > balance) {
                printf("Error: Insufficient funds!\n");
            } else {
                balance = balance - withdraw;
                printf("Withdrawal successful! New balance: UGX %.2f\n", balance);
            }
        } 
        else if (choice == 4) {
            printf("\nLogging out...\n");
        }
        else {
            printf("\nInvalid choice. Try again.\n");
        }
    }

    printf("\n--- THANK YOU FOR BANKING WITH US ---\n");

    getchar();
    getchar();
    return 0;
}