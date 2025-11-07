#include <stdio.h>

int calculator(int);

int main() {
    int menu;
    printf("Press 1 for +\n");
    printf("Press 2 for -\n");
    printf("Press 3 for *\n");
    printf("Press 4 for /\n");
    printf("Press 5 for \n");
    printf("Press 0 for the exit\n");

    printf("Enter your choice : ");
    scanf("%d", &menu);

    calculator(menu);

    return 0;
}

int calculator(int n) {
int num1,num2;
    switch (n) {
    case 1:
        printf("Enter first Number :");
        scanf("%d", &num1);
        printf("Enter second Number :");
        scanf("%d", &num2);
        int sum = num1 + num2;
        printf("Addition of %d and %d is %d", num1, num2, sum);
        break;
    case 2:
        printf("Enter first Number :");
        scanf("%d", &num1);
        printf("Enter second Number :");
        scanf("%d", &num2);
        int sub = num1 - num2;
        printf("Subtraction of %d and %d is %d", num1, num2, sub);
        break;
    case 3:
        printf("Enter first Number :");
        scanf("%d", &num1);
        printf("Enter second Number :");
        scanf("%d", &num2);
        int multiply = num1 * num2;
        printf("Multiplication of %d and %d is %d", num1, num2, multiply);
        break;
    case 4:
        printf("Enter first Number :");
        scanf("%d", &num1);
        printf("Enter second Number :");
        scanf("%d", &num2);
        int d = num1 / num2;
        printf("Division of %d and %d is %d", num1, num2, d);
        break;
    case 5:
        printf("Enter first Number :");
        scanf("%d", &num1);
        printf("Enter second Number :");
        scanf("%d", &num2);
        int m = num1 % num2;
        printf("Modulus of %d and %d is %d", num1, num2, m);
        break;
    case 6:
        return 0;
        break;
    default:
        printf("Entered Wrong Choice");
        break;
    }
}