#include <stdio.h>
int main() {
    int n, arr[100];
    int i = 0, j;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    j = n - 1;
    for (int k = 0; k < n; k++) {
        printf("Nhap arr[%d]: ", k);
        scanf("%d", &arr[k]);
    }
    while (i < j) {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    printf("Mang sau khi dao nguoc: ");
    for (int k = 0; k < n; k++) {
        printf("%d ", arr[k]);
    }
    printf("\n");
    return 0;
}