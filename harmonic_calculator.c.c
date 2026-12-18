#include <stdio.h>

int main()
{
    int n, i, choice;
    double term, harmonicSum;

    do
    {
        harmonicSum = 0.0;

        printf("\n====================================\n");
        printf("     HARMONIC SERIES CALCULATOR\n");
        printf("====================================\n");

        printf("Enter the number of terms (n): ");
        scanf("%d", &n);

        if (n < 1)
        {
            printf("\nError: Number of terms must be >= 1.\n");
        }
        else
        {
            for (i = 1; i <= n; i++)
            {
                term = 1.0 / i;
                harmonicSum += term;
            }

            printf("\n----------- RESULTS ---------------\n");
            printf("Number of terms : %d\n", n);
            printf("First term      : %.6f\n", 1.0);
            printf("Last term       : %.6f\n", 1.0 / n);
            printf("-----------------------------------\n");
            printf("Harmonic Sum    : %.6f\n", harmonicSum);
            printf("====================================\n");
        }

        printf("\nDo you want to calculate again?\n");
        printf("Enter 1 for Yes or 0 for No: ");
        scanf("%d", &choice);

    } while (choice == 1);

    printf("\nThank you for using the calculator!\n");

    return 0;
}
