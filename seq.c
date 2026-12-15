#include <stdio.h>
 
int main(void) {
    int start;
    int end;

    printf("Geben Sie die Startzahl ein: ");
    scanf("%d", &start);
    printf("Geben Sie die Endzahl ein: ");
    scanf("%d", &end);

    for (int number = start; number <= end; number++) {
        printf("%d\n", number);
    }
 
    return 0;
}
 