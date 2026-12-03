#include <stdio.h>

int main() {
    FILE *fp;

    fp = fopen("Number.bin","wb");
    if(fp == NULL){
        return 0;
    }

    putw(300,fp);
    fclose(fp);
    return 0;
}