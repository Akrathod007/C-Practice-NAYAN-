#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    float marks;
};
int main()
{
    FILE *fp;
    // struct Student s = {101,"Ram",78};
    struct Student s;
    // fp = fopen("student.dat", "wb");
    fp = fopen("student.dat", "rb");

    if (fp == NULL)
    {
        return 0;
    }

    // fwrite(&s,sizeof(s),1,fp);
    fread(&s,sizeof(s),1,fp);
    printf("Roll : %d\n",s.roll);
    printf("Name : %s\n",s.name);
    printf("Marks : %.2f\n",s.marks);
    fclose(fp);
    return 0;
}