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
    Product product;
    
    product.id = 1001;
    strcpy(product.name, "Mechanical Keyboard");
    product.price = 49.99;
    product.quantity = 25;
    displayProductInfo(product);

    return 0;
    
}

// Complete the display function for displaying product information
void displayProductInfo(Product product) {
    printf("==== PRODUCT INFORMATION ====\n");
    printf("\nProduct ID: %d\n", product.id);
    printf("Product Name: %s\n", product.name);
    printf("Price: %.2f\n", product.price);
    printf("Quantity: %d\n", product.quantity);
}