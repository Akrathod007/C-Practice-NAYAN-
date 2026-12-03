#include <stdio.h>

int main()
{
    FILE *fp;

    // fp = fopen("Number.bin","rb");
    fp = fopen("Num.dat", "rb");
    if (fp == NULL)
    {
        return 0;
    }

    int no = getw(fp);
    printf("No : %d\n", no);
    no = getw(fp);
    printf("No : %d\n", no);
    fclose(fp);
    return 0;
}