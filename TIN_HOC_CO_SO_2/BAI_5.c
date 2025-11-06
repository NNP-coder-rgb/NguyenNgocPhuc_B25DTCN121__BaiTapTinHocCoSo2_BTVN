#include <stdio.h>

int main(){
    int a,b;
    int op;
    printf("Nhap vao so nguyen a: ");
    scanf("%d",&a);
    printf("Nhap vao so nguyen b: ");
    scanf("%d",&b);
    do{
    printf("================MENU==============\n");
    printf("1. Tong cua hai so\n");
    printf("2. Hieu cua hai so\n");
    printf("3. Tich cua hai so\n");
    printf("4. Thoat");
    printf("\n\n");
    printf("Nhap vao lua chon cua minh: ");
    scanf("%d",&op);

    switch(op){
        case 1:
        printf("Tong cua hai so la: %d\n",a+b);
        break;
        case 2:
        printf("Hieu cua hai so la: %d\n",a-b);
        break;
        case 3:
        printf("Tich cua hai so la: %d\n",a*b);
        break;
        case 4:
        printf("good bye!");
    }
}while(op != 4);
    return 0;
}