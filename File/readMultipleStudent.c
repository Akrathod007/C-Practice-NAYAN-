#include <stdio.h>

void main() {
    FILE *fp = fopen("data.txt", "r");

    if (fp == NULL){
		return;
	}
	
    int roll;
    char name[20];
    float marks;

    while (fscanf(fp, "%d %s %f", &roll, name, &marks) != EOF) {
        printf("%d  %s  %.2f\n", roll, name, marks);
    }

    fclose(fp);
}