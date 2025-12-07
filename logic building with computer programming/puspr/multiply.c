#include<Stdio.h>

int main(){
    int a;
    int b;

    printf("enter the vlue of a : ");
    scanf("%d", &a);

    printf("enter the value of b : ");
    scanf("%d", &b);

    int multiplication = a * b;
    printf("the multiplication of this 2 sum is : %d", multiplication);
    
    return 0;
}