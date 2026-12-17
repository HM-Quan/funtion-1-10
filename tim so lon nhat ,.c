#include <stdio.h>

int main()
{
    int a[100], n, i, max, min;
    int *p = a;              // p tro den phan tu dau tien cua mang

    printf("Nhap n (1 den 100): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap so thu %d: ", i + 1);
        scanf("%d", p + i);  // p + i la dia chi cua a[i]
    }

    max = *p;                // *p la gia tri cua a[0]
    min = *p;

    for (i = 1; i < n; i++) {
        if (*(p + i) > max) max = *(p + i);
        if (*(p + i) < min) min = *(p + i);
    }

    printf("So lon nhat: %d\n", max);
    printf("So nho nhat: %d\n", min);
    return 0;
}