/* Employee records using structure + array of structures (Unit 3 notes)
 * Concept : struct, array of struct, member access with the dot operator
 * Task    : print the names of employees whose salary is above 20000
 */
#include <stdio.h>

#define N 3

struct emp {
    int id;
    char name[20];
    float salary;
};

int main() {
    struct emp e[N];
    int i;

    for (i = 0; i < N; i++) {
        printf("Enter id, name and salary of employee %d: ", i + 1);
        scanf("%d %19s %f", &e[i].id, e[i].name, &e[i].salary);
    }

    printf("\nEmployees with salary above 20000:\n");
    for (i = 0; i < N; i++) {
        if (e[i].salary > 20000) {
            printf("%s\n", e[i].name);
        }
    }
    return 0;
}
