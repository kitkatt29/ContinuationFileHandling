#include <stdio.h>
#include <string.h>
#include "functions.h"

// ================= SHOW INVENTORY =================
void Kate_showInventory() {
    FILE *fp;
    float price;
    char name[50];

    fp = fopen("store.txt", "r");
    if (fp == NULL) {
        printf("No data found.\n");
        return;
    }

    printf("\n--- Stored Inventory ---\n");
    while (fscanf(fp, "%f %s", &price, name) == 2) {
        printf("Price: %.2f | Name: %s\n", price, name);
    }

    fclose(fp);
}

// ================= INPUT ITEM =================
void Kate_inputItem() {
    FILE *fp;
    float price;
    char name[50];
    char choice;

    fp = fopen("store.txt", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    do {
        printf("Enter Price: ");
        scanf("%f", &price);

        printf("Enter Item Name: ");
        scanf("%s", name);

        fprintf(fp, "%.2f %s\n", price, name);

        printf("Add more? (Y/N): ");
        scanf(" %c", &choice);

    } while (choice == 'Y' || choice == 'y');

    fclose(fp);
    printf("Data saved!\n");
}

// ================= EDIT ITEM =================
void Kate_editItem() {
    FILE *fp, *temp;
    float price, target_price;
    char name[50];
    int found = 0;

    fp = fopen("store.txt", "r");
    if (fp == NULL) {
        printf("No data found.\n");
        return;
    }

    temp = fopen("temp.txt", "w");
    if (temp == NULL) {
        printf("Error creating temporary file!\n");
        fclose(fp);
        return;
    }

    printf("Enter Price to edit: ");
    scanf("%f", &target_price);

    while (fscanf(fp, "%f %s", &price, name) == 2) {
        if (price == target_price) {
            printf("Enter New Name: ");
            scanf("%s", name);
            fprintf(temp, "%.2f %s\n", price, name);
            found = 1;
        } else {
            fprintf(temp, "%.2f %s\n", price, name);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("store.txt");
    rename("temp.txt", "store.txt");

    if (found)
        printf("Item updated successfully!\n");
    else
        printf("Price not found!\n");
}

// ================= DELETE ITEM =================
void Kate_deleteItem() {
    FILE *fp, *temp;
    float price, target_price;
    char name[50];
    int found = 0;

    fp = fopen("store.txt", "r");
    if (fp == NULL) {
        printf("No data found.\n");
        return;
    }

    temp = fopen("temp.txt", "w");
    if (temp == NULL) {
        printf("Error creating temporary file!\n");
        fclose(fp);
        return;
    }

    printf("Enter Price to delete: ");
    scanf("%f", &target_price);

    while (fscanf(fp, "%f %s", &price, name) == 2) {
        if (price != target_price) {
            fprintf(temp, "%.2f %s\n", price, name);
        } else {
            found = 1;
        }
    }

    fclose(fp);
    fclose(temp);

    remove("store.txt");
    rename("temp.txt", "store.txt");

    if (found)
        printf("Item deleted successfully!\n");
    else
        printf("Price not found!\n");
}

// ================= SEARCH ITEM =================
void Kate_searchItem() {
    FILE *fp;
    float price, search_price;
    char name[50];
    int found = 0;

    fp = fopen("store.txt", "r");
    if (fp == NULL) {
        printf("No data found.\n");
        return;
    }

    printf("Enter Price to search: ");
    scanf("%f", &search_price);

    while (fscanf(fp, "%f %s", &price, name) == 2) {
        if (price == search_price) {
            printf("\nRecord Found!\n");
            printf("Price: %.2f | Name: %s\n", price, name);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Record not found!\n");
    }

    fclose(fp);
}
