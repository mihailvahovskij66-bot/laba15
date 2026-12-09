// Задание 2, вариант 6
#define N 7
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
void fill(int a[N][N])
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            a[i][j] = rand() % 21 - 10;
}
void pr(int a[N][N])
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
            printf("%4d", a[i][j]);
        printf("\n");
    }
}
void transpose(int a[N][N], int b[N][N])
{
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            b[j][i] = a[i][j];
}
void average(int a[N][N])
{
    int sum = 0, count = 0;
    for (int j = 0; j < N; j++)
        if (a[3][j] % 3 == 0)
        {
            sum = sum + a[3][j];
            count++;
        }
    if (count > 0)
        printf("Среднее кратных 3 в четвёртой строке: %.2f\n", (double)sum / count);
    else
        printf("В четвёртой строке нет чисел, кратных 3.\n");
}
int pairs(int a[N][N])
{
    int count = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N - 1; j++)
            if (a[i][j] == a[i][j + 1])
                count++;
    for (int i = 0; i < N - 1; i++)
        for (int j = 0; j < N; j++)
            if (a[i][j] == a[i + 1][j])
                count++;
    return count;
}
void find_max(int a[N][N])
{
    int max = a[0][0], row = 0, col = 0;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            if (a[i][j] >= max)
            {
                max = a[i][j];
                row = i;
                col = j;
            }
    printf("Максимум: %d, индексы: [%d][%d]\n", max, row, col);
}
int main(void)
{
    setlocale(LC_ALL, "Russian");
    srand((unsigned)time(NULL));
    int a[N][N], b[N][N];
    fill(a);
    printf("Исходный массив:\n");
    pr(a);
    transpose(a, b);
    printf("Транспонированный массив:\n");
    pr(b);
    average(a);
    printf("Пар одинаковых соседей: %d\n", pairs(a));
    find_max(a);
    return 0;
}