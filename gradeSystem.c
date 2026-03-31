#include <stdio.h>

int main(){
    int grade;

    printf("Enter your marks: ");
    scanf("%d", &grade);

    if (grade >= 80){
        printf("Grade: A+.");
    }else if( grade >= 70 && grade <= 79){
        printf("Grade: A");
    }else if( grade >= 70 && grade <= 79){
        printf("Grade: A");
    }else if( grade >= 60 && grade <= 69){
        printf("Grade: B");
    }else if( grade >= 50 && grade <= 59){
        printf("Grade: B");
    }else if( grade >= 40 && grade <= 49){
        printf("Grade: B");
    }else{
        printf("Grade: F.");
    }

    return 0;    
}