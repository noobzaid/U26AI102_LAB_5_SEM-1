#include<stdio.h>
int main()


{
    int numbers[10];
    int odd_count = 0;
    int even_count = 0;

    printf("\n read 10 integers\n");
    for (int i = 0; i < 10; i++)
    {
        printf("element %d: ", i + 1); 
        scanf("%d", &numbers[i]);

        
        if (numbers[i] % 2 == 0)
        {
            even_count++;
        } 
        else
        {
            odd_count++;
        }
    } 
    
    printf("\n total even numbers = %d\n", even_count);
    printf("total odd numbers = %d \n", odd_count);

    return 0;
}

 