#include <stdio.h>

int main(){
    int light;
    
    printf("Enter a number (1 = red light, 2 = yellow light, 3 = green light) : ");
    scanf("%d", &light);

    if (light == 1){
        printf("STOP!");
    }else if(light == 2){
        printf("Get Ready");
    }else if(light == 3){
        printf("Go");
    }else{
        printf("Invalid Input");
    }
    
    return 0;
}