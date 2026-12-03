#include <stdio.h>

int main()
{
    FILE *fp;
    fp = fopen("Test.txt", "r");
    if (fp == NULL)
    {
        printf("Error Opening File!!");
        return 0;
    }

    int roll;
    char name[30];
    float marks;

    fscanf(fp,"%d %s %f",&roll,name,&marks);
    printf("Roll : %d\n",roll);
    printf("Name : %s\n",name);
    printf("Marks : %.2f\n",marks);
    return 0;
}