#include <stdio.h>

int main(){
    int a, b, c, totalValue;

    printf("Enter the three angle of triangle :");
    scanf("%d %d %d", &a, &b, &c);

    totalValue = a + b + c;

    if (totalValue == 180)
    {
        printf("The triangle is valid.");
    }else
    {
        printf("The triangle is not valid.");
    }
    
    return 0;
}