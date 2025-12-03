#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isPalindrome(char str[], int l, int r) {
    while (!isalnum(str[l])) l++;
    while (!isalnum(str[r])) r--;

    if (l >= r) return 1;

    if (tolower(str[l]) != tolower(str[r]))
        return 0;

    return isPalindrome(str, l + 1, r - 1);
}

int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);

    if (isPalindrome(str, 0, strlen(str) - 1))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}
