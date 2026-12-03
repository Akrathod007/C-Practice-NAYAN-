#include <stdio.h>

int main()
{
    FILE *fp;
    int i = 0;
    fp = fopen("Test.txt", "w");
    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }

    int roll = 12;
    char name[] = "Ram";
    float marks = 98.67;

    // fprintf(fp,"Roll : %d\n",roll);
    // fprintf(fp,"Name : %s\n",name);
    // fprintf(fp,"Marks : %.2f",marks);

    fprintf(fp,"Roll : %d\nName : %s\nMarks : %.2f",roll,name,marks);
    fclose(fp);
    return 0;
}