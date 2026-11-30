#include <stdio.h>
#include <string.h>

int main() {
    char email[100];
    char domain[100];
    char *atPos;

    printf("Enter corporate email address: ");
    scanf("%s", email);

    atPos = strchr(email, '@');

    if (atPos == NULL) {
        printf("Invalid Email Format\n");
    } else {
        strcpy(domain, atPos + 1);
        printf("Extracted Domain: %s\n", domain);
    }

    return 0;
}