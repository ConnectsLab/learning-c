/*
 * Version 2 of The Inventory Application
 Notable Addition -- Dynamic Memery
 * POMODOROS - 4
 */


#include <stdio.h>
#include <stdbool.h> // working with boolean data type
#include <stdlib.h> // for dynamic memory, malloc, realloc etc
#include <string.h> // for string maninuplation


// Store Our Values Here
typedef struct {
    int id;
    char name[50];
    int quantity;
} Item;


// Display the Products
void display_products(Item *products, int count){

    printf("%-10s|%-20s|%-10s|\n", "ID","Product Name", "Quantity");
    printf("--------------------------------------------\n");
    for(int i=0; i< count; i++){
        printf("%-10d|%-20s|%-10d|\n", products[i].id,products[i].name, products[i].quantity);
    }

    printf("\n");
}

void add_product(int *count, Item **products, char *name, int quantity, int *capacity) {
    // Check if the memory is full, i.e the current count is equal to or greater than the allocated capacity
    if (*count >= *capacity) {
        // if it is, increase the capacity by 2
        int new_capacity = *capacity * 2;
        // and then collect more memory from the heap
        Item *temp = realloc(*products, new_capacity * sizeof(Item));
        // check if successfull
        if(temp == NULL) {
            return;
        }

        // then the new address is allocated to the address of the derefrenceed memory
        *products = temp;
        // and the capacity tracking is done, i.e increase the capacity
        *capacity = new_capacity;

    }

    (*products)[*count].id = (*count) +1;
    strcpy((*products)[*count].name, name);
    (*products)[*count].quantity = quantity;

    // Keeping track of the count variable too
    *count = (*count) +1;
}
// Use Double Pointers only when we need to work with the address of the pointer, like to call realloc etc.
void update_product(int target_id, Item *product, char *name, int quantity, int current_count) {
    for(int i=0; i<current_count; i++) {
        if(product[i].id == current_count) {
            // change the values of the Item at that position
            strcpy(product[i].name, name);
            product[i].quantity = quantity;
            return;
        }
    }

    printf("Could Not Find Product\n");
}

void delete_product(int target_id, Item *product, int *current_count){
    for (int i=0; i < *current_count; i++) {
        if(product[i].id == target_id){
            for(int j=i; j < (*current_count) - 1; j++){
                product[j] = product[j+1];
            }

            *current_count = (*current_count) -1;
            printf("Product Has Been Deleted\n");
            return;
        }
    }

    printf("Could Not Find Product");
}

int main() {

    // count for the current size of the array
    int count = 0;
    // capacity of the array, gotten from the heap
    int capacity = 2;// is the amount of the type of the data type, so if we say 2 * sizeof(Item), we means space for 2 Item
    // allocate dynamic memory from the heap
    Item *products = malloc(capacity * sizeof(Item));

    // condition for program running
    bool is_program_running = true;

    // check if theres an error, i.e if there isn't an address
    if (products == NULL) {
        return 1;
    }

    while(is_program_running){
        int action = 0;
        char name[50];
        int quantity = 0;
        int id =0;



        printf("Select Function to Run, 1 - Display, 2 - Add Product, 3 - Update Product, 4 - Delete Product, 0 - Exit\n");
        scanf("%d",&action);

        if(action == 1 ) {
            display_products(products, count); // pass the address of the pointer products
        }else if(action == 2) {
            printf("Enter the name of the product:\n");
            scanf(" %49[^\n]", name);

            printf("Enter the Quantity\n");
            scanf("%d", &quantity);

            add_product(&count, &products, name,quantity,&capacity);
        }else if(action == 3) {

            printf("Enter the name of the product:\n");
            scanf(" %49[^\n]", name);

            printf("Enter the Quantity\n");
            scanf("%d", &quantity);

            printf("Enter The Id of the product\n");
            scanf("%d",&id);

            update_product(id,products,name,quantity,count);
        }else if(action == 4) {
            printf("Enter The Id of the product\n");
            scanf("%d",&id);

            delete_product(id, products, &count);
        }
        else if(action == 0) {
            printf("Thank you for Using our Program");
            is_program_running = false;
        }
    }

    // free up Memory, Always free Up memory after Use.
    free(products);
    return 0;
}
