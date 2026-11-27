#include <stdio.h>

int main() {
    FILE *PTR = fopen("test.txt", "r");

    fseek(PTR, 3, SEEK_SET);

    printf("%c\n", fgetc(PTR));

    printf("%ld\n", ftell(PTR));

    rewind(PTR);

    printf("%c\n", fgetc(PTR));

    fclose(PTR);
    return 0;
}