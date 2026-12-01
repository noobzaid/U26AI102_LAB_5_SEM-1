#include <stdio.h>
int main() 
{
    int numbers[10]; 
    int positive_count = 0;
    int negative_count = 0;
    int zero_count = 0;

    
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) 
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &numbers[i]);

        
        if (numbers[i] > 0) 
        {
            positive_count++;
        } else if (numbers[i] < 0) 
        {
            negative_count++;
        } else 
        {
            zero_count++;
        }
    }

    
    printf("\nTotal Positive numbers = %d\n", positive_count);
    printf("Total Negative numbers = %d\n", negative_count);
    printf("Total Zero elements = %d\n", zero_count);

    return 0;
}
