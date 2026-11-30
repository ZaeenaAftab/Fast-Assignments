#include <stdio.h>
#include <string.h>

int main() {
    char feedback[500];
    char updated[600] = "";
    char *pos;

    printf("Enter customer feedback: ");
    fgets(feedback, sizeof(feedback), stdin);

    feedback[strcspn(feedback, "\n")] = '\0';

    printf("Total characters: %zu\n", strlen(feedback));

    if (strstr(feedback, "good") != NULL) {
        printf("Sentiment Report: Positive keyword 'good' detected.\n");
    }
    if (strstr(feedback, "bad") != NULL) {
        printf("Sentiment Report: Negative keyword 'bad' detected.\n");
    }

    pos = strstr(feedback, "bad");
    if (pos != NULL) {
        int index = pos - feedback;
        strncat(updated, feedback, index);
        strcat(updated, "not good");
        strcat(updated, pos + 3);
        strcpy(feedback, updated);
        printf("Updated Review: %s\n", feedback);
    } else {
        printf("Updated Review: %s\n", feedback);
    }

    return 0;
}