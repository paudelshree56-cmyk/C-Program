/*Input two numbers and a choice:

1 → Addition
2 → Subtraction
3 → Multiplication
4 → Division

Perform operation using switch.

*/
#include <stdio.h>

int main() {

    int a, b;
    char choice;

    printf("Enter numbers:\n");
    scanf("%d%d", &a, &b);

    printf("Enter choice between (+, -, *, /):\n");
    scanf(" %c", &choice);  // space added

    switch (choice) {
        case '+':
            printf("The addition is %d\n", a + b);
            break;

        case '-':
            printf("The subtraction is %d\n", a - b);
            break;

        case '*':
            printf("The multiplication is %d\n", a * b);
            break;

        case '/':
            printf("The division is %d\n", a / b); // integer division
            break;

        default:
            printf("Enter valid choice\n");
    }

    return 0;
}



