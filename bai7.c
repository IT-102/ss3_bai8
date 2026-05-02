#include <stdio.h>

int main (){
    printf("nhap vao so nguyen co 4 so: ");
    int songuyen,tong,s4,s3,s2,s1 ; 
    scanf("%d",&songuyen);
    s4 = songuyen % 10;
    s3 = (songuyen/10) % 10;
    s2 = (songuyen/100) % 10;
    s1 = (songuyen/1000) % 10;
    tong= s1+s2+s3+s4;
    printf("Tong cac so nguyen la: %d",tong);


    return 0 ;
}