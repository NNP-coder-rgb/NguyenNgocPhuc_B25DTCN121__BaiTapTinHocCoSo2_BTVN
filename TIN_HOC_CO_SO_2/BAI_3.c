#include <stdio.h>

int main (){
    int n;
    int sum = 0;
    printf("Nhap vao so luong phan tu: ");
    scanf("%d",&n);
    int x;
    for(int i = 0; i < n; i ++){
        printf("Nhap vao phan tu thu %d: ",i);
        scanf("%d",&x);
        if(x % 2 != 0){
            sum += x;
        }
    }
    printf("Tong cac so le la: %d",sum);
    return 0;

}