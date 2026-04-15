#include <stdio.h>
#include <string.h>
#include "functions.h"

void displayitem() {
    FILE *fp;
    char product[100];
    fp = fopen("product.txt", "r");
    if (fp == NULL) {
        printf("No product!\n");
        return;
    }
    printf("=== Stored Product ===\n");
    while (fscanf(fp, "%s", product) != EOF) {
        printf("%s\n", product);
    }
    fclose(fp);
}

void inputitem() {
    FILE *fp;
    char product[100];
    char choice;
    fp = fopen("product.txt", "a");
    if (fp == NULL) {
        printf("Error opening the file!\n");
        return;
    }
    do {
        printf("Enter product: ");
        scanf("%s", product);
        fprintf(fp, "%s\n", product);
        printf("Do you want to add another product? (Y/N): ");
        scanf(" %c", &choice);
    } while (choice == 'Y' || choice == 'y');
    fclose(fp);
    printf("\nItems Added!\n");
}

void deleteitem() {
    FILE *fp, *temp;
    char product[100], target[100];
    int found = 0;

    fp = fopen("product.txt", "r");
    if (fp == NULL) {
        printf("No item found!\n");
        return;
    }

    temp = fopen("temp.txt", "w");
    if (temp == NULL) {
        printf("Error creating temporary file!\n");
        fclose(fp);
        return;
    }

    printf("Enter item to delete: ");
    scanf("%s", target);

    while (fscanf(fp, "%s", product) == 1) {  // safer check than != EOF
        if (strcmp(product, target) == 0 && !found) {
            // Skip writing this product once
            found = 1;
        } else {
            // Write everything else back
            fprintf(temp, "%s\n", product);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("product.txt");
    rename("temp.txt", "product.txt");

    if (found)
        printf("Item '%s' deleted successfully!\n", target);
    else
        printf("Product '%s' not found!\n", target);
}
