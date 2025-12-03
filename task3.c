#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    float marks;
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student *s = (struct Student*)malloc(n * sizeof(struct Student));

    for (int i = 0; i < n; i++) {
        printf("Enter name and marks of student %d: ", i + 1);
        scanf("%s %f", s[i].name, &s[i].marks);
    }

    printf("\nStudents scoring more than 75:\n");
    for (int i = 0; i < n; i++) {
        if (s[i].marks > 75) {
            printf("%s %.2f\n", s[i].name, s[i].marks);
        }
    }

    free(s);
    return 0;
}
