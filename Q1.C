#include <stdio.h>

float calculateDiscount(char type, float amount) {
    float rate = 0.0;

    if (type == 'P' || type == 'p') {
        rate = 0.20;
    } else if (type == 'G' || type == 'g') {
        rate = 0.10;
    } else if (type == 'S' || type == 's') {
        rate = 0.05;
    }

    if (amount > 10000) {
        rate += 0.02;
    }

    return amount * rate;
}

float calculateFinalBill(float discountedAmount) {
    float tax = discountedAmount * 0.15;
    float shipping = 0.0;

    if (discountedAmount <= 5000) {
        shipping = 300.0;
    }

    return discountedAmount + tax + shipping;
}

int main() {
    char membership;
    float amount, discount, discountedAmount, finalBill;

    printf("Enter membership type (P/G/S): ");
    scanf(" %c", &membership);
    printf("Enter shopping cart amount (PKR): ");
    scanf("%f", &amount);

    discount = calculateDiscount(membership, amount);
    discountedAmount = amount - discount;
    finalBill = calculateFinalBill(discountedAmount);

    printf("Discount: PKR %.2f\n", discount);
    printf("Final Payable Bill: PKR %.2f\n", finalBill);

    return 0;
}