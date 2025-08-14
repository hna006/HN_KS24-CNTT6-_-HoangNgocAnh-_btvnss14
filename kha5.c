#include <stdio.h>
int main() {
    int a[100], n, x, i, j, mid, left, right;
    printf("Nhap so luong: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    for (i = 0; i < n - 1; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
    printf("Mang sau khi sap xep: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\nNhap so can tim: ");
    scanf("%d", &x);
    left = 0; right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (a[mid] == x) {
            printf("Tim thay tai vi tri %d\n", mid);
            return 0;
        } else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    printf("Khong tim thay!\n");
    return 0;
}