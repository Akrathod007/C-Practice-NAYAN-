#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    fp = fopen("data.txt", "r");
    if (fp == NULL)
    {
        return 0;
    }

    printf("Current Pos : %ld\n", ftell(fp));

    ch = fgetc(fp);
    printf("ch : %c\n", ch);
    printf("Current Pos : %ld\n", ftell(fp));

    ch = fgetc(fp);
    printf("ch : %c\n", ch);
    printf("Current Pos : %ld\n", ftell(fp));

    rewind(fp);
    printf("Current Pos : %ld\n", ftell(fp));
    ch = fgetc(fp);
    printf("ch : %c\n", ch);
    printf("Current Pos : %ld\n", ftell(fp));

    fseek(fp,6,SEEK_SET);
    ch = fgetc(fp);
    printf("ch : %c\n", ch);
    printf("Current Pos : %ld\n", ftell(fp));

    fseek(fp,2,SEEK_CUR);
    ch = fgetc(fp);
    printf("ch : %c\n", ch);
    printf("Current Pos : %ld\n", ftell(fp));

    fseek(fp,-7,SEEK_END);
    ch = fgetc(fp);
    printf("ch : %c\n", ch);
    printf("Current Pos : %ld\n", ftell(fp));

    fclose(fp);

    return 0;
}