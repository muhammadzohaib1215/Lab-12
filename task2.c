#include <stdio.h>
#include <stdlib.h>

int main() {
    char *str;
    int size;

    printf("Enter max string length: ");
    scanf("%d", &size);
    getchar(); // remove newline

    str = (char *)malloc(size * sizeof(char));

    if (!str) {
        printf("Memory allocation failed!");
        return 1;
    }

    printf("Enter a line of text: ");
    fgets(str, size, stdin);

    printf("Reversed: ");
    for (int i = size - 1; i >= 0; i--) {
        if (str[i] != '\0' && str[i] != '\n')
            printf("%c", str[i]);
    }

    free(str);
    return 0;
}
