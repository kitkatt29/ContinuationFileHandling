#include <stdio.h>
#include "functions.h"

int main() {

    int option;

    do {

        printf("\n Kate Diane B. Dela Cruz\n");
        printf("\n===== My Sari-Sari Store =====\n");
        printf("1. Show Items\n");
        printf("2. Input Item\n");
        printf("3. Edit Item\n");
        printf("4. Delete Item\n");
        printf("5. Search Item\n");
        printf("6. Exit\n");
        printf("Choose option: ");
        scanf("%d", &option);

        switch(option) {

            case 1:
                Kate_showInvetory();
                break;

            case 2:
                Kate_inputItem();
                break;

            case 3:
                Kate_editItem();
                break;

            case 4:
                Kate_deleteItem();
                break;
             
            case 5:
                Kate_searchItem();
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid option!\n");
        }

    } while(option != 5);

    return 0;
}