#include <stdio.h>
#include "functions.h"

int main(){
    int option;
    printf("\n==== Menu ===\n");
    printf("1. Show Item");
    printf("\n2. Create Item");
    printf("\n3. Delete");
    printf("\n4. Edit Item");
    printf("\n5. Exit");
    printf("\nEnter Choice: ");
    scanf("%d", &option);
    
    switch (option)
    {
        case 1:
        displayitem();
        break;

        case 2:
        inputitme();
        break;

        case 3:
        deleteitem();
        break;

    default:
        break;    
    }


    return 0;
}