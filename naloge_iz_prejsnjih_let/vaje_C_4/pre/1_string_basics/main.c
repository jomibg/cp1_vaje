#include <stdio.h>

int main(int argc, char *argv[]) {

    char first_string[20] = "c string";

    char name[20];
    name[0] = 'A';
    name[1] = 'N';
    name[2] = 'A';
    name[3] = '\0';

    printf("first_string: %s\n", first_string);

    for (int i = 0; i < 20; i++) {
        if (name[i] == '\0') {
            break;
        }

        printf("%c", name[i]);
    }
    printf("\n");
}