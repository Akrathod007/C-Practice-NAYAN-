#include <stdio.h>

int main() {
    FILE *fp;
    int arr[5] = {10,20,30,40,50};
    fp = fopen("Array.dat","wb");

    if(fp == NULL){
        return;
    }

    fwrite(arr,sizeof(int),5,fp);
    fclose(fp);
    printf("Array Write Successfully");
    return 0;
}