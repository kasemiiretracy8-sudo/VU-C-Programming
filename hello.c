#include <stdio.h>

int main() {
    int pin = 1234;       // The correct PIN
    int enteredPin;       // What the user types
    int choice;
    float balance = 50000.00; // Starting balance
    float deposit;
    float withdraw;
    int isLoggedIn = 0;   // 0 means false, 1 means true

    printf("--- WELCOME TO VU MOBILE MONEY ---\n");
    printf("Please enter your 4-digit PIN: ");
    scanf("%d", &enteredPin);

    // 1. CHECK THE PIN
    if (enteredPin == pin) {
        isLoggedIn = 1;
        printf("\nLogin Successful!\n");
    } else {
        printf("\nIncorrect PIN. Card blocked.\n");
    }

    // 2. THE MAIN MENU (Only runs if logged in)
    if (isLoggedIn == 1) {
        printf("\n--- MAIN MENU ---\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("Enter choice (1-3): ");
        scanf("%d", &choice);

        // 3. HANDLE THE CHOICE
        if (choice == 1) {
            printf("\nYour balance is: UGX %.2f\n", balance);
        } 
        else if (choice == 2) {
            printf("\nEnter amount to deposit: ");
            scanf("%f", &deposit);
            balance = balance + deposit; // Add to balance
            printf("Deposit successful! New balance: UGX %.2f\n", balance);
        } 
        else if (choice == 3) {
            printf("\nEnter amount to withdraw: ");
            scanf("%f", &withdraw);
            
            if (withdraw > balance) {
                printf("Error: Insufficient funds!\n");
            } else {
                balance = balance - withdraw; // Subtract from balance
                printf("Withdrawal successful! New balance: UGX %.2f\n", balance);
            }
        } 
        else {
            printf("\nInvalid choice.\n");
        }
    }

    printf("\n--- THANK YOU FOR BANKING WITH US ---\n");

    // Keep the screen open
    getchar();
    getchar();
    return 0;
}