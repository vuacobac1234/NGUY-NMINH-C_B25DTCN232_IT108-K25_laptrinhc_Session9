#include <stdio.h>
#include <math.h>
int main(){
    int n;
    int sum=0;
    float trungbinh;
    printf("moi ban nhap so phan tu cua mang: ");
    scanf("%d",&n);
    int arr[n];
    for(int i =0 ;i<n;i++){
        printf("moi ban nhap gia tri cua phan tu arr[%d]= ",i);
        scanf("%d",&arr[i]);
        sum += arr[i];
    }
    trungbinh= sum/n;
printf("gia tri trung binh cac phan tu la:%2f \n",trungbinh);
}

