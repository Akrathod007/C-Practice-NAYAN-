#include <stdio.h>

int main() {
    FILE *fp;
    int arr[5];
    fp = fopen("Array.dat","rb");

    if(fp == NULL){
        return 0;
    }

    fread(arr,sizeof(int),6,fp);
    for(int i=0;i<6;i++){
        printf("%d ",arr[i]);
    }
    fclose(fp);
    return 0;
}