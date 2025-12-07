#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    printf("Enter string: ");
    scanf("%s", str);
    int len = strlen(str), flag=0;
    for(int i=0; i<len/2; i++) {
        if(str[i] != str[len-1-i]) { flag=1; break; }
    }
    if(flag==0) printf("Palindrome\n");
    else printf("Not Palindrome\n");
    return 0;
}
