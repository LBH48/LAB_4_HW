#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    int a, b;
    puts("Введите номера заданий двух роботов:");
    if (scanf("%d%d", &a, &b) != 2) return 1;
    int start = (a % 2 == 0) != (b % 2 == 0);
    printf("Одновременный старт: %d\n", start);
    return 0;
}
