#include <stdio.h>
// NAME=AVIANSH DEHARIYA,ERP=10334

// Function for addition
float add(float a, float b)
{
    return a + b;
}

// Function for subtraction
float subtract(float a, float b)
{
    return a - b;
}

// Function for multiplication
float multiply(float a, float b)
{
    return a * b;
}

// Function for division
float divide(float a, float b)
{
    return a / b;
}

// Function for modulus
int modulus(int a, int b)
{
    return a % b;
}

int main()
{
    int choice;
    float num1, num2, result;
    int n1, n2, modResult;

    printf("===== MINI CALCULATOR =====\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 5)
    {
        printf("Enter first integer: ");
        scanf("%d", &n1);
        printf("Enter second integer: ");
        scanf("%d", &n2);

        if (n2 != 0)
        {
            modResult = modulus(n1, n2);
            printf("Result = %d", modResult);
        }
        else
        {
            printf("Error! Modulus by zero is not allowed.");
        }
    }
    else
    {
        printf("Enter first number: ");
        scanf("%f", &num1);
        printf("Enter second number: ");
        scanf("%f", &num2);

        switch (choice)
        {
            case 1:
                result = add(num1, num2);
                printf("Result = %.2f", result);
                break;

            case 2:
                result = subtract(num1, num2);
                printf("Result = %.2f", result);
                break;

            case 3:
                result = multiply(num1, num2);
                printf("Result = %.2f", result);
                break;

            case 4:
                if (num2 != 0)
                {
                    result = divide(num1, num2);
                    printf("Result = %.2f", result);
                }
                else
                {
                    printf("Error! Division by zero is not allowed.");
                }
                break;

            default:
                printf("Invalid choice!");
        }
    }

    return 0;
}
