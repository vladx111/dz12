# Домашнее задание. Размеры типов данных

## Условие задачи

Написать программу для определения размера основных типов данных в байтах. Запрещено использовать оператор `sizeof` и константы из заголовочных файлов `limits.h` и `float.h`.

В исходном списке пункт 12 не заполнен. В качестве него добавлен тип `long double`.

## 1. Алгоритм и блок-схема

### Алгоритм

1. Начало.
2. Объявить массивы по два элемента для каждого типа.
3. Получить адреса соседних элементов каждого массива.
4. Преобразовать адреса к указателям на `char` и найти разницу между ними.
5. Вывести полученные размеры в байтах.
6. Завершение.

### Блок-схема

![Блок-схема программы](types_flow.png)

Исходный файл блок-схемы для редактирования в draw.io: [types_flow.drawio](types_flow.drawio).

## 2. Реализация программы

```c
#include <stdio.h>
#include <locale.h>
#include <stddef.h>

int size_in_bytes(const void *first, const void *second);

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

int size_in_bytes(const void *first, const void *second) {
    return (const char *)second - (const char *)first;
}
```

## 3. Результат работы программы

Пример вывода на 64-разрядной системе с GCC:

```text
char: 1 байт
short int: 2 байт
unsigned short int: 2 байт
int: 4 байт
unsigned char: 1 байт
wchar_t: 4 байт
long long int: 8 байт
size_t: 8 байт
float: 4 байт
double: 8 байт
signed int: 4 байт
long double: 16 байт
```

Результаты могут отличаться в зависимости от компилятора и системы. В Visual Studio, например, размеры `wchar_t` и `long double` могут быть другими.

## 4. Информация о разработчике

ФИО: Куцерубов Владислав Сергеевич  
Группа: бТИИ-261
