#include <stdio.h>

int main() {
    int a = 5;
    printf("a = %i\n", a);
    printf("&a = %p\n", &a);

    int *p_a;
    p_a = &a;

    printf("p_a = %p\n", ???);
    printf("vrednost na naslovu p_a = %i\n", ???);
}