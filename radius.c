/*
 * File: sine_calculation.c
 * Purpose: Calculates and prints the sine of a user-entered double value 
 *          strictly between 0 and 1 (non-inclusive).
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    double value = 0.0;
    double result = 0.0;

    // Prompt user for input within (0, 1)
    printf("Enter a value between 0 and 1 (exclusive): ");
    
    if (scanf("%lf", &value) == 1) 
    {
        // Validate that the input is strictly between 0 and 1
        if (value > 0.0 && value < 1.0) 
        {
            result = sin(value);
            printf("The sine of %f is: %f\n", value, result);
        } 
        else 
        {
            printf("Error: Input must be strictly between 0 and 1.\n");
        }
    } 
    else 
    {
        printf("Error: Invalid numeric input.\n");
    }

    return 0;
}