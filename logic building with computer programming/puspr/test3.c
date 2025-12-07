#include <stdio.h>

int main() {
    int no;
    printf("Enter one digit: ");
    scanf("%d", &no);

    printf("It is divisible by 2: %d\n", no % 2 == 0);

    return 0;
} 