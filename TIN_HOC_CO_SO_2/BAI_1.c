#include <stdio.h>

int main (){
    char name[20];
    printf("Nhap ten: ");
    scanf(" %s",&name);
    int age;
    printf("Nhap tuoi: ");
    scanf("%d",&age);
    printf("Ten cua ban la %s, %d tuoi",name,age);
    return 0;
}