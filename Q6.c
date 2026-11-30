#include <stdio.h>
#include <string.h>

int main() {
    char inputUser[50], inputPass[50];
    char fileUser[50], filePass[50];
    FILE *fptr;

    printf("Enter Username: ");
    scanf("%s", inputUser);
    printf("Enter Password: ");
    scanf("%s", inputPass);

    fptr = fopen("credentials.txt", "r");

    if (fptr == NULL) {
        printf("Error: Configuration file not found!\n");
        return 1;
    }

    fscanf(fptr, "%s %s", fileUser, filePass);

    if (strcmp(inputUser, fileUser) == 0 && strcmp(inputPass, filePass) == 0) {
        printf("Access Granted!\n");
    } else {
        printf("Access Denied!\n");
    }

    fclose(fptr);

    return 0;
}