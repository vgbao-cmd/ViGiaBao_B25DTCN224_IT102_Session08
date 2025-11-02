#include <stdio.h>
int main() {
    int n, i, array[100];
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap array[%d] (so le): ", i);
        scanf("%d", &array[i]);
        while (array[i] % 2 == 0) {
            printf("Khong hop le! Nhap lai array[%d] (so le): ", i);
            scanf("%d", &array[i]);
        }
    }
    printf("Mang vua nhap: ");
    for (i = 0; i < n; i++)
        printf("%d ", array[i]);
    return 0;
}
