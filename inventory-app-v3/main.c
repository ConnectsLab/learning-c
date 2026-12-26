#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include "inventory.h"


int main() {

    bool is_program_running = true;
    int list_count = 0;
    int index = 0;
    int capacity = 2;
    // create the array
    item_t *products = malloc(capacity * sizeof(item_t));

    while(is_program_running) {
        int action = 0;
        char name[50];
        int quantity = 0;
        int id =0;

        printf("Pick A Task: 1-> Display Products, 2-> Add Products, 3-> Update Product, 4->Delete Product, 0-> Exit Program\n");
        scanf("%d", &action);

        if(action == 0){
            printf("Thank you for Using our Program");
            is_program_running = false;
        }else if(action == 1) {
            display_product(list_count,products);
        }else if(action == 2) {
            printf("Enter the Name of the Product:\n");
            scanf(" %49[^\n]", name);

            printf("Enter Quantity of Product\n");
            scanf("%d",&quantity);

            add_product(&list_count, &products, &capacity, name, quantity, &index);
        }else if(action == 3) {

            printf("Enter Id\n");
            scanf("%d",&id);

            printf("Enter the Name of the Product:\n");
            scanf(" %49[^\n]", name);

            printf("Enter Quantity of Product\n");
            scanf("%d",&quantity);

            update_product(id, products, name, quantity, list_count);
        }else if(action == 4) {
            printf("Enter Id\n");
            scanf("%d",&id);

            delete_product(id, products, &list_count);
        }
    }

    return 0;
}
