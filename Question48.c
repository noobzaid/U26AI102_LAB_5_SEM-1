#include <stdio.h>
int main() 

{
    int arr1[10], arr2[10], temp;

    
    printf("Enter 10 integers for the first array:\n");
    for (int i = 0; i < 10; i++) 
    {
        printf("arr1[%d]: ", i);
        scanf("%d", &arr1[i]);
    }

    
    printf("\nEnter 10 integers for the second array:\n");
    for (int i = 0; i < 10; i++) 
    {
        printf("arr2[%d]: ", i);
        scanf("%d", &arr2[i]);
    }

    
    for (int i = 0; i < 10; i++) 
    {
        temp = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = temp;
    }

    
    printf("\n--- Arrays After Swapping ---\n");
    printf("First array (arr1): ");
    for (int i = 0; i < 10; i++) 
    {
        printf("%d ", arr1[i]);
    }

    printf("\nSecond array (arr2): ");
    for (int i = 0; i < 10; i++) 
    {
        printf("%d ", arr2[i]);
    }
    printf("\n");

    return 0;
}
