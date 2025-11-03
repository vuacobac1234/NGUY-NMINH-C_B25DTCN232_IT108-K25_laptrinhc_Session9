#include <stdio.h>

int main() {
    int n, x, arr[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);

    int found = 0;
    printf("Vi tri cua x trong mang: ");
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong tim thay x trong mang.");
    }

    printf("\n");
    return 0;
}