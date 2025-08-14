#include <stdio.h>

int main() {
    int a[100];
    int n;
    int x;
    int i;
    printf("Nhap so luong: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    printf("Vi tri cua %d: ", x);
    for (i = 0; i < n; i++)
        if (a[i] == x)
            printf("%d ", i);
    return 0;
}