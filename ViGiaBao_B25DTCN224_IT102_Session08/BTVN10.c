#include <stdio.h>
int prime_number(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}
int main() {
    int n, i, a[100];
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("a[%d]= ", i);
        scanf("%d", &a[i]);
    }
    printf("Cac so nguyen to: ");
    for (i = 0; i < n; i++)
        if (prime_number(a[i])) printf("%d ", a[i]);
    return 0;
}
