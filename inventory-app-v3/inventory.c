/*
 * Inventory.C file
 * P-5
 */
#include "inventory.h"
#include <stdio.h>
#include<string.h>
#include <stdlib.h>

// function to display products
void display_product(int count, item_t *products) {
    printf("|%-15s|%-20s|%-15s|\n","ID","Product Name", "Quantity");

    for(int i =0 ; i < count ; i++) {
        printf("|%-15d|%-20s|%-15d|\n", products[i].id, products[i].name, products[i].quantity);
    };
}


void add_product(int *count, item_t **products, int *capacity, char *name, int quantity, int *next_id){
    if(*count >= *capacity) {
        int new_capacity = 2 * (*capacity);
        item_t *temp = realloc(*products,new_capacity * sizeof(item_t));
            if(temp == NULL) {
                return;
            }

        *products = temp;
        *capacity = new_capacity;
    }
    int id = (*next_id) + 1;
    // add Products
    (*products)[*count].id = id;
    (*products)[*count].quantity = quantity;
    strcpy((*products)[*count].name, name);

    // increase the count and next_id
    *count = (*count) + 1;
    *next_id = (*count) + 1;
}

void update_product(int target_id, item_t *products, char *name, int quantity, int current_count){
    for(int i=0; i< current_count; i++) {
        if(products[i].id == target_id) {
            products[i].quantity = quantity;
            strcpy(products[i].name,name);
            return;
        }
    }

    printf("Could not find Product");
}
void delete_product(int target_id, item_t *products, int *count) {
    for(int i=0; i<*count;i++) {
        if(products[i].id == target_id) {
            for(int j=i; j< (*count) -1 ; j++) {
                products[j] = products[j+1];
            }

        *count = (*count) -1;
        }
    }

    printf("Could not find Product");
}
