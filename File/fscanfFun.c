#include <stdio.h>

int main()
{
    FILE *fp;
    fp = fopen("data.txt", "r");
    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }

    int roll;
    char name[30];
    float marks;

    // fscanf(fp,"%d %s %f",&roll,name,&marks);
    // fscanf(fp,"Roll : %d\n",&roll);
    // fscanf(fp,"Name : %s\n",name);
    // fscanf(fp,"Marks : %f",&marks);

    while ((fscanf(fp, "Roll : %d\nName : %s\nMarks : %f\n", &roll, name, &marks)) != EOF)
    {
        printf("Roll : %d\n", roll);
        printf("Name : %s\n", name);
        printf("Marks : %.2f\n", marks);
    }
    return 0;
}