#include<stdio.h>
#include <stdio.h>

int main() {
    int n, arr[100], even[100], odd[100];
    int evencount = 0, oddcount = 0;

    printf("Moi ban nhap so phan tu cua mang: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Moi ban nhap gia tri cua phan tu arr[%d]= ", i);
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0) {
            even[evencount++] = arr[i];
        } else {
            odd[oddcount++] = arr[i];
        }
    }

    printf("\nSo luong so chan la: %d\n", evencount);
    printf("Danh sach so chan la: ");
    for (int i = 0; i < evencount; i++) {
        printf("%d ", even[i]);
    }

    printf("\n\nSo luong so le la: %d\n", oddcount);
    printf("Danh sach so le la: ");
    for (int i = 0; i < oddcount; i++) {
        printf("%d ", odd[i]);
    }

    printf("\n");
    return 0;
}