#include <stdio.h>
#include <math.h>

int main(){
    int num, root;

    printf("Enter a number: ");
    scanf("%d", &num);

    root = (int)sqrt(num);

    if (root * root == num){
        printf("The number is a Perfect Square.");
    }else{
        printf("The number is not a Perfect Square.");
    }

    return 0;
}