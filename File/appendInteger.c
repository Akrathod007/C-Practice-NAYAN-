#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("Num.dat","ab");
    if(fp == NULL){
        return 0;
    }

    putw(40,fp);
    fclose(fp);
    return 0;
}