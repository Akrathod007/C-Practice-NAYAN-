#include <stdio.h>

int main() {
     FILE *fp;
     char str[] = "Hello";
     int no = 12;
    fp = fopen("greet.txt", "w");
    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }
    fputs("Good Evening\n",fp);
    fputs("How Are You?\n",fp);
    fputs((char *)no,fp);
    fclose(fp);
    return 0;
}