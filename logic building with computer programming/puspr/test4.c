#include<stdio.h>

int main(){
    int marks;
    printf("enter your marks : ");
    scanf("%d", &marks);

    if(marks >60) {
        printf("pass \n");
    }
    else{
        printf("fail \n");
    }
    printf("thank you");
    
    return 0;
}