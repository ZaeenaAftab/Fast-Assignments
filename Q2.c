#include <stdio.h>

void withdraw(float *balance, float amount) {
    if (amount <= *balance) {
        *balance -= amount;
        printf("Withdrawal Successful!\n");
    } else {
        printf("Transaction Declined: Insufficient Balance\n");
    }
}

void deposit(float *balance, float amount) {
    *balance += amount;
    printf("Updated Balance: %.2f\n", *balance);
}

int main() {
    float balance = 5000.0;
    int choice;
    float amount;

    printf("Initial Balance: %.2f\n", balance);
    printf("Select transaction (1 for Debit/Withdraw, 2 for Credit/Deposit): ");
    scanf("%d", &choice);
    printf("Enter amount: ");
    scanf("%f", &amount);

    if (choice == 1) {
        withdraw(&balance, amount);
    } else if (choice == 2) {
        deposit(&balance, amount);
    } else {
        printf("Invalid choice.\n");
    }

    printf("Final Account Balance: %.2f\n", balance);

    return 0;
}