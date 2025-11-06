#include <stdio.h>

int main(){
    int age;
    do{
        printf("Nhap vao so tuoi: ");
        scanf("%d",&age);
        if(age < 1){
            printf("Thong tin khong hop le!");
        }
    }while(age < 1);
    if(age < 13){
        printf("TRE EM");
    }else if(age < 18){
        printf("THANH THIEU NIEN");
    }else if(age < 60){
        printf("NGUOI LON");
    }else{
        printf("NGUOI CAO TUOI");
    }

    return 0;
}