#include<stdio.h>
int main(){
    int n;
    printf("moi ban nhap so phan tu cua mang: ");
    scanf("%d",&n);
    int arr[n];
    for(int i =0 ;i<n;i++){
        printf("moi ban nhap gia tri cua phan tu arr[%d]= ",i);
        scanf("%d",&arr[i]);
    }
    printf ("gia tri cua mang theo thu tu ban nhap la: ");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}
