#include <stdio.h>

int main (){
    FILE *fp;
    char word [100];
    fp = fopen ("data.txt", "r");

    while(fgets(word, 100, fp)){
    fscanf(fp, "%s",word);
    printf("Read: %s",word);
    }
    fclose(fp);

    return 0;
}