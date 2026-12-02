#include <stdio.h>
#include <locale.h>
#include <stddef.h>

int size_in_bytes(const void* first, const void* second);

int main(void) {
    setlocale(LC_ALL, "Russian");

    char a1[2];
    short int a2[2];
    unsigned short int a3[2];
    int a4[2];
    unsigned char a5[2];
    wchar_t a6[2];
    long long int a7[2];
    size_t a8[2];
    float a9[2];
    double a10[2];
    signed int a11[2];
    long double a12[2];

    printf("char: %d байт\n", size_in_bytes(&a1[0], &a1[1]));
    printf("short int: %d байт\n", size_in_bytes(&a2[0], &a2[1]));
    printf("unsigned short int: %d байт\n", size_in_bytes(&a3[0], &a3[1]));
    printf("int: %d байт\n", size_in_bytes(&a4[0], &a4[1]));
    printf("unsigned char: %d байт\n", size_in_bytes(&a5[0], &a5[1]));
    printf("wchar_t: %d байт\n", size_in_bytes(&a6[0], &a6[1]));
    printf("long long int: %d байт\n", size_in_bytes(&a7[0], &a7[1]));
    printf("size_t: %d байт\n", size_in_bytes(&a8[0], &a8[1]));
    printf("float: %d байт\n", size_in_bytes(&a9[0], &a9[1]));
    printf("double: %d байт\n", size_in_bytes(&a10[0], &a10[1]));
    printf("signed int: %d байт\n", size_in_bytes(&a11[0], &a11[1]));
    printf("long double: %d байт\n", size_in_bytes(&a12[0], &a12[1]));

    return 0;
}

int size_in_bytes(const void* first, const void* second) {
    return (const char*)second - (const char*)first;
}