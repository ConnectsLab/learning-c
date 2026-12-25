/* An Inventory App for adding Inventory to the list, updating, deleting and Reading
 * POMODOROS - 6
 */


#include <stdio.h>
#include <stdbool.h>
#include <string.h>

typedef struct  {
    int id;
    char name[50];
    int quantity;
} Item;

// display items in a list
void display_items(Item *products, int counter ) {
    // loop over and display product
    printf("%-10s|%-20s|%-10s|\n","ID","Product Name","Quantity");
    printf("-----------------------------------\n");
    for (int i = 0; i< counter; i++) {
        printf("%-10d| %-20s| %-10d|\n", products[i].id, products[i].name, products[i].quantity);
        printf("\n");
    };

};

// Add Products to the inventory Table
void add_product(Item *products, int *current_count,int max_capacity, char *name, int quantity) {
    // Check if theres space to add a new product to the array
    if((*current_count) >= max_capacity) {
        printf("Shelve Filled Up");
        return;
    }
    products[*current_count].id = (*current_count) + 1;
    // destination is the location of char name in memory and the value is *name
    strcpy(products[*current_count].name, name);
    products[*current_count].quantity = quantity;


    *current_count = (*current_count) + 1;
};


// update a product
void update_product(int current_count, int id, Item *products, char *name,int quantity ) {
    for(int i=0; i<current_count; i++) {

        if (products[i].id == id) {
            Item *target = &products[i];

            // change the values
            // target->name = name;
            strcpy(target->name,name);
            target->quantity = quantity;

            return;
        }
    }

    printf("Could Not Find Product of ID: %d", id);
}

// Delete Product
void delete_product( int product_id, Item *products, int *current_count) {
    // loop over the count
    // the reason for two loops is cos, we want to verify the product exist
    // else we easily just can the postion of the element, by shifting it to the left by 1;
    for (int i=0; i< *current_count; i++) {
        if(products[i].id == product_id) {
            for( int j = i; j < (*current_count -1);j++) {
                products[j] = products[j+1];

            }
                *current_count = (*current_count) -1;
                printf("Product Has Been Deleted\n");
                return;
        }
    }

    printf("Product with ID %d Not Found\n", product_id);
}

int main() {

    bool is_program_running = true;
    int action;

    // Correction: Give the array a fix length,
    // Or Dynamically collect memory from the Heap
    // counter
    int counter = 2;
    Item products[100] = {
        {.id = 1, .name="Ice Cream", .quantity=10},
        {.id = 2, .name="Fresh Tomatoes", .quantity=30},
    };



    while(is_program_running) {

        char new_name[50];
        // Alawys intialize ints, float, doubles etc, to prevent unintialized stack gargabe issues
        int new_quantity = 0;

        printf("Choose A Function to Carry out \n");
        printf("Enter 1 To Display Products\n");
        printf("Enter 2 To Add Products\n");
        printf("Enter 3 To Update Product\n");
        printf("Enter 4 To Delete Product\n");
        printf("Enter 0 To Exist Program\n");

        scanf("%d",&action);

        // End Program if there's an Invalid Input or If the User Exits the program
        int max_capacity = sizeof(products)/ sizeof(products[0]);
        if (action > 4 || action == 0) {
            is_program_running = false;

            return 0;
        }else if(action == 1) {
            // get the size of the array
            display_items(products, counter);
        }else if(action == 2 ) {
            printf("enter Product Name: ");
            // replacing %s with %49[^\n], so that multi words can enter, with a buffer size of 50 (1 space left for the terminator buffer).
            // "Skip any leftover whitespace, then read up to 49 characters of anything that is NOT the Enter key, and save it into new_name."
            scanf(" %49[^\n]",new_name);
            printf("\n");
            //
            printf("enter product quantity:");
            scanf("%d",&new_quantity);
            add_product(products, &counter, max_capacity, new_name, new_quantity);
        }else if(action == 3) {
            // Ask for the Id
            int target_id = 0;
            printf("Enter the Id of the product\n");
            scanf("%d", &target_id);

            // Enter the product name
            printf("Enter the product Name\n");
            scanf(" %49[^\n]", new_name);
            printf("\n");

            // Enter The New Quantity
            printf("Enter the Quantity\n");
            scanf("%d", &new_quantity);

            update_product(counter,target_id, products, new_name, new_quantity);
        }else if(action == 4) {

            int delete_id =0;

            printf("Enter the Id Of the Product\n");
            scanf("%d",&delete_id);

            delete_product(delete_id, products, &counter);
        }
    }
    return 0;
}
