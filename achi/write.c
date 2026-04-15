#include <stdio.h>
int main (){
    FILE *fp;
    
    fp = fopen("data.txt", "w");
    fprintf(fp,"Hello I am a trailblazer");

    fclose(fp);

    return 0;
}