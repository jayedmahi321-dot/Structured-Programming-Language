#include <stdio.h>

int main() {
    printf("Types of User input\n\n Input an Integer : ");

    int num;
    scanf("%d", &num);

    char character;
    printf("Input Character :\n");
    scanf(" %c", &character);

    char name[20];
    printf("Input first name ");
    scanf("%s", name);

    return 0;
}
