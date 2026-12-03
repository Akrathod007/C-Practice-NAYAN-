#include <stdio.h>

int main()
{
    FILE *fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        return;
    }

    for (int i = 1; i <= 3; i++)
    {
        int roll;
        char name[20];
        float marks;

        printf("Enter roll, name, marks: ");
        scanf("%d %s %f", &roll, name, &marks);

        fprintf(fp, "%d %s %.2f\n", roll, name, marks);
    }

    fclose(fp);
    return 0;
}