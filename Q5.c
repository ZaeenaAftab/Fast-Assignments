#include <stdio.h>

void printSensorData(void *data, char type) {
    if (type == 'f') {
        printf("Temperature: %.1f C\n", *(float *)data);
    } else if (type == 'i') {
        if (*(int *)data == 1) {
            printf("Motion Detected\n");
        } else {
            printf("No Motion\n");
        }
    } else if (type == 'c') {
        if (*(char *)data == 'O') {
            printf("Door Open\n");
        } else if (*(char *)data == 'C') {
            printf("Door Closed\n");
        }
    }
}

int main() {
    float temperature = 24.5;
    int motion = 1;
    char door = 'C';

    printSensorData(&temperature, 'f');
    printSensorData(&motion, 'i');
    printSensorData(&door, 'c');

    return 0;
}