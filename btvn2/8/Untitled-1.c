#include <stdio.h>
int laSoNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
int main() {
    int n, i, tong = 0;
    int arr[100];
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        if (laSoNguyenTo(arr[i])) {
            tong += arr[i];
        }
    }
    printf("Tong cac so nguyen to trong mang la: %d\n", tong);
    return 0;
}