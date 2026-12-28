#include <stdio.h>
#include <string.h>
int main () {
    int i, len, flag = 0;
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    len = strlen(str);
    for(i=0; i < len/2; i++) {
        if(str[i] != str[len-i-1]) {
            flag = 1;
            break;

        }

    }
    if(flag == 0)
    printf("Palindrome");
    else
    printf("Not a palindrome");

}