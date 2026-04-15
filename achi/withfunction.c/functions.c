#include <stdio.h>
#include <string.h>


void displayitem(){
    FILE *fp;
    char product [100];
    fp = fopen("product.txt", "r");
    if(fp == NULL)
    {
        printf("No product!.\n");
        return;
    }
    printf("=== Stored Product === \n");
    while(fscanf (fp, "%s", product) !=EOF)
    {
        printf("%s\n",product);
    }
    fclose(fp);
}

void inputitme(){
    FILE *fp;
    char product [100];
    char choice;
    fp = fopen("product.txt", "a");
    if (fp == NULL){
        printf("Error opening the file!!");
        return;
    }
    do
    {
        printf("Enter product: ");
        scanf("%s",product);
        fprintf(fp, "%s\n",product);
        printf("Do you want to add anothedr product? (Y/N): ");
        scanf(" %c",&choice);
    }while ( choice == 'Y' || choice == 'y');
    fclose(fp);
    printf("\nItems Added!!\n");
}
void deleteitem(){
    FILE *fp, *temp;
    char product [100], target [100];
    int found = 0;
    temp = fopen("product.txt", "w");
    if(fp == NULL){
        printf("No item found!");
        return;
    }
    printf("Enter item to delete: ");
    scanf("%s",target);
    while(fscanf(fp, "%s",product) !=EOF)
    {
        if (strcmp(product, target) !=0)
        {
            fprintf(temp, "%s\n", product);
        }else{
            found = 1;
        }
    }
    fclose(fp);
    fclose(temp);

    remove("product.txt");
    rename("temp.txt", "product.txt");

    if (found)
    printf("Delete Item");
    else
    printf("Product not found!");
}