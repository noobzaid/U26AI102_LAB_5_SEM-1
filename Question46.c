#include <stdio.h>
#include <limits.h>

int main() 
{
    int n;
    int numbers[100]; 
    int max = INT_MIN;
    int second_max = INT_MIN;

    
    printf("Enter the total number of elements (2 to 100): ");
    scanf("%d", &n);

    
    if (n < 2 || n > 100) 
    {
        printf("Please enter a valid count between 2 and 100.\n");
        return 1;
    }

    
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) 
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    
    for (int i = 0; i < n; i++) 
    {
        if (numbers[i] > max) 
        {
            second_max = max;   
            max = numbers[i];   
        } else if (numbers[i] > second_max && numbers[i] != max) 
        {
            second_max = numbers[i]; 
        }
    }

    printf("\nMaximum number = %d\n", max);
    
    if (second_max == INT_MIN) {
        printf("Second maximum does not exist (all elements are equal).\n");
    } else {
        printf("Second maximum number = %d\n", second_max);
    }

    return 0;
}
