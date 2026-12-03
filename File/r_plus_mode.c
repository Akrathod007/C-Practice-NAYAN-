#include <stdio.h>

int main() {
    FILE *fp;
    char ch;

    fp = fopen("data.txt", "r+");   

    if (fp == NULL) {
        printf("File not found!");
        return 1;
    }

    ch = fgetc(fp);
    printf("%c\n", ch);

    fseek(fp, 0, SEEK_SET);

    fputc('A', fp);

    fclose(fp);
    return 0;
}