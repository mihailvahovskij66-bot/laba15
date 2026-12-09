// Задание 1, вариант 6
#define _CRT_SECURE_NO_WARNINGS
#define N 9
#include <stdio.h>
#include <locale.h>
void fill(int a[N][N], int n, int m)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            a[i][j] = (j + 1) * 1000 + i + 1;
}
void pr(int a[N][N], int n, int m)
{
    printf("      ");
    for (int j = 0; j < m; j++)
        printf("%6d", j);
    printf("\n");
    for (int i = 0; i < n; i++)
    {
        printf("%6d", i);
        for (int j = 0; j < m; j++)
            printf("%6d", a[i][j]);
        printf("\n");
    }
}
int min_row(int a[N][N], int m, int row)
{
    int min = a[row][0];
    for (int j = 1; j < m; j++)
        if (a[row][j] < min)
            min = a[row][j];
    return min;
}
int max_col(int a[N][N], int n, int col)
{
    int max = a[0][col];
    for (int i = 1; i < n; i++)
        if (a[i][col] > max)
            max = a[i][col];
    return max;
}
int find_diag(int a[N][N], int n, int m, int x)
{
    for (int i = 0; i < n && i < m; i++)
        if (a[i][i] == x)
            return i;
    return -1;
}
int main(void)
{
    setlocale(LC_ALL, "Russian");
    int a[N][N];
    int n, m, row, col, x, p;
    printf("Введите число строк (1-9) и столбцов (2-9): ");
    scanf("%d %d", &n, &m);
    if (n < 1 || n > N || m < 2 || m > N)
        return 0;
    fill(a, n, m);
    pr(a, n, m);
    printf("Элемент предпоследнего столбца: %d\n", a[0][m - 2]);
    printf("Введите индекс строки для поиска минимума: ");
    scanf("%d", &row);
    if (row < 0 || row >= n)
        return 0;
    printf("Минимум строки: %d\n", min_row(a, m, row));
    printf("Введите индекс столбца для поиска максимума: ");
    scanf("%d", &col);
    if (col < 0 || col >= m)
        return 0;
    printf("Максимум столбца: %d\n", max_col(a, n, col));
    printf("Введите число для поиска на главной диагонали: ");
    scanf("%d", &x);
    p = find_diag(a, n, m, x);
    if (p == -1)
        printf("Число не найдено.\n");
    else
        printf("Найдено: a[%d][%d]\n", p, p);
    return 0;
}