#include <stdio.h>
int main() 
{
    int numbers[10];
    int sum = 0;

    
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) 
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &numbers[i]);
        sum = sum + numbers[i]; 
    }

    
    printf("\nSum of the 10 numbers = %d\n", sum);

    return 0;
}
