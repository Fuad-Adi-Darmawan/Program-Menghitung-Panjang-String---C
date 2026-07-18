#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    printf("===Program Menghitung Panjang String===\n");
    char name[100];
    int len = 0;

    printf("Masukan nama Anda : ");
    fgets(name, sizeof(name), stdin);

    len = strlen(name) - 1;

    printf("char = %d\n", len);
    printf("name = %s", name);

    return (0);
}
