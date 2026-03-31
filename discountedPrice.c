#include <stdio.h>

int main(){
    float grandTotal, purchaseAmount, discount = 0 ;

    printf("Enter the total cost: ");
    scanf("%f", &purchaseAmount);

    if (purchaseAmount > 1000){
        discount = purchaseAmount * 0.10;
    }
    grandTotal = purchaseAmount - discount;

    printf("Final price = %.2f\n", grandTotal);
    
    return 0;
}