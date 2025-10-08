#include "strutils.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
void str_reverse(char str[]){
    int i, j;
    char temp;
    int len = strlen(str);
    for(i = 0, j = len - 1; i < j; i++, j--){
        temp = str[i];
        str[i] = str[j];
        str[j] = str[i];
    }
}

void str_trim(char str[]){
    int i, j = 0;
    for(i = 0; str[i] != '\0'; i++){
        if(!isspace(str[i])){
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}

void str_to_int(const char *str){
    int num = atoi(str);
}