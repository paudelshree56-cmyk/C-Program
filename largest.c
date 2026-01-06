//  largest of three integers quantites and print largest, second largest and lowest number
#include <stdio.h>

int main() {
    int x, y, z;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &x, &y, &z);

    if (x >= y && x >= z) {
        printf("Largest is %d\n", x);
        if (y >= z) {
            printf("Second largest is %d\n", y);
            printf("Smallest is %d\n", z);
        } else {
            printf("Second largest is %d\n", z);
            printf("Smallest is %d\n", y);
        }
    }
    else if (y >= x && y >= z) {
        printf("Largest is %d\n", y);
        if (x >= z) {
            printf("Second largest is %d\n", x);
            printf("Smallest is %d\n", z);
        } else {
            printf("Second largest is %d\n", z);
            printf("Smallest is %d\n", x);
        }
    }
    else {
        printf("Largest is %d\n", z);
        if (x >= y) {
            printf("Second largest is %d\n", x);
            printf("Smallest is %d\n", y);
        } else {
            printf("Second largest is %d\n", y);
            printf("Smallest is %d\n", x);
        }
    }

    return 0;
}

