#include <stdio.h>
#include <string.h>

// Create Product Structure
typedef struct {
    int id;
    char name[50];
    float price;
    int quantity;
} Product;

// Create header for display function
void displayProductInfo(Product product);

int main() {
    // Declare product array that can hold up to 3 products
    Product products[3];

    products[0].id = 1001;
    strcpy(products[0].name, "Keyboard");
    products[0].price = 49.99;
    products[0].quantity = 25;
    
    products[1].id = 1002;
    strcpy(products[1].name, "Wireless Mouse");
    products[1].price = 24.99;
    products[1].quantity = 40;

    products[2].id = 1003;
    strcpy(products[2].name, "USB-C Hub");
    products[2].price = 34.50;
    products[2].quantity = 15;

    for (int i = 0; i < 3; i++) {
        displayProductInfo(products[i]);
        printf("\n");
    }

    return 0;
    
}

// Complete the display function for displaying product information
void displayProductInfo(Product product) {
    printf("==== PRODUCT INFORMATION ====\n");
    printf("\nProduct ID: %d\n", product.id);
    printf("Product Name: %s\n", product.name);
    printf("Price: $%.2f\n", product.price);
    printf("Quantity: %d\n", product.quantity);
}