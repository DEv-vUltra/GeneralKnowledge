#include <stdio.h>
#include "strutils.h"
#define MAX 100

int main(){
    char str1[MAX], str2[MAX], str3[MAX];
    printf("Nhap chuoi muon dao nguoc: ");
    printf("\nNhap chuoi muon loai bo khoang trang: ");
    printf("\nNhap chuoi muon chuyen doi thanh so nguyen: ");
    fgets(str1, sizeof(str1), stdin);
    fgets(str2, sizeof(str2), stdin);
    fgets(str3, sizeof(str3), stdin);

    str_reverse(str1);
    str_trim(str2);
    str_to_int(str3);

    printf("Chuoi sau khi dao nguoc: %s\n", str1);
    printf("Chuoi sau khi loai bo khoang trang: %s\n", str2);
    printf("Chuoi sau khi chuyen thanh so nguyen %s\n", str3);
    
    return 0;
}