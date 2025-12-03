#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;

    arr = (int *)calloc(5, sizeof(int));

    printf("Array created using calloc (initialized to zero):\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    for (int i = 0; i < 5; i++)
        arr[i] = i + 1;

    printf("\nModified values:\n");
    for (int i = 0; i < 5; i++)
        printf("%d ", arr[i]);

    free(arr);

    arr = (int *)malloc(5 * sizeof(int));

    printf("\n\nArray created again using malloc:\n");
    for (int i = 0; i < 5; i++) {
        arr[i] = (i + 1) * 10;
        printf("%d ", arr[i]);
    }

    free(arr);
    return 0;
}
