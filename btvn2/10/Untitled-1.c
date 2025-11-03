#include <stdio.h>
int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int count[100] = {0};
    int max = 0;
    for (int i = 0; i < n; i++) {
        int dem = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                dem++;
            }
        }
        count[i] = dem;
        if (dem > max) {
            max = dem;
        }
    }
    printf("Cac phan tu xuat hien nhieu nhat la: ");
    for (int i = 0; i < n; i++) {
        if (count[i] == max) {
            int daIn = 0;
            for (int k = 0; k < i; k++) {
                if (arr[k] == arr[i]) {
                    daIn = 1;
                    break;
                }
            }
            if (!daIn) {
                printf("%d ", arr[i]);
            }
        }
    }
    printf("\n");
    return 0;
}