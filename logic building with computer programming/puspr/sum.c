#include<stdio.h>

int main(){
    int a;
    int b;
    printf("enter a : ");
    scanf("%d", &a);

    printf("enter b : ");
    scanf("%d", &b);
    
    int sum = a + b;
    printf("the sum of this 2 values are : %d", sum);

    return 0;
}