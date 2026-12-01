#include <stdio.h>
int main() 

{
    int arr1[10], arr2[10], sum[10];

    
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
        sum[i] = arr1[i] + arr2[i];
    }

    
    printf("\nResultant array (Addition of the two arrays):\n");
    for (int i = 0; i < 10; i++) 
    {
        printf("sum[%d] = %d\n", i, sum[i]);
    }

    return 0;
}
