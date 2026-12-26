#ifndef INVENTORY_H
#define INVENTORY_H
#endif


#define MAX_NAME_LEN 50

typedef struct {
    int id;
    char name[MAX_NAME_LEN];
    int quantity;
} item_t;



void display_product(int count, item_t *products);
void add_product(int *count, item_t **products, int *capacity,char *name, int quantity, int *next_id);
void update_product(int target_id, item_t *products, char *name, int quantity, int current_count);
void delete_product(int target_id, item_t *products, int *count) ;
