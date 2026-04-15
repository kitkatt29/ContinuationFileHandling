#include <stdio.h>

int main(){
    FILE *fp;
    char name [100];

    printf("Enter your name: ");
    scanf("%s", name);

    fp = fopen("students.txt", "a");

    fprintf(fp, "%s\n", name);

    fclose(fp);

    return 0;
}