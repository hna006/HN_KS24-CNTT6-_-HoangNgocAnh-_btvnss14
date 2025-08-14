#include <stdio.h>
int giaiThua(int n) {
    int result= 1;
    for (int i = 2; i <= n; i++)
        result*= i;
    return result;
}
int main() {
    int n;
    printf("Nhap so: ");
    scanf("%d", &n);
    printf("%d! = %d\n", n,giaiThua(n));
    return 0;
}