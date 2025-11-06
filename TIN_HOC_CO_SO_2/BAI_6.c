#include <stdio.h>

    int main() {
    int n;
    float sum = 0;
    int count = 0;
    
    printf("Nhap cac so (nhap 0 de ket thuc) :\n");
    
    while (1) {
        scanf("%d", &n);
        
        if (n == 0) {
            break;
        }
        
        sum += n;
        count ++;
    }
    
    printf("Tong: %.0f\n", sum);
    printf("Trung binh: %.1f",sum/count );
    return 0;
}