#include <stdio.h>

int main()
{
    FILE *fp,*fp2;
    char text[100];
    fp = fopen("greet.txt", "r");
    fp2 = fopen("copy.txt","w");

    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }

    while((fgets(text,sizeof(text),fp)) != NULL){
        fputs(text,fp2);
    }
    fclose(fp);
    fclose(fp2);
    return 0;
}