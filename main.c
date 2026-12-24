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

// Create header for user input function
void inputProductInfo(Product *product);

int main() {
    // Declare product array that can hold up to 3 products
    Product products[3];

    // Ask user for number of products
    int numProducts;
    printf("Enter number of products: \n");
    scanf("%d", &numProducts);
    
    // Validate input by checking range
    while (numProducts > 3 || numProducts <= 0) {
        printf("Invalid number. Please enter a number between 1-3\n");
        printf("Enter number of products: \n");
        scanf("%d", &numProducts);
    }

    for (int i = 0; i < numProducts; i++) {
        inputProductInfo(&products[i]);
        printf("\n");
    }
    for (int i = 0; i < numProducts; i++) {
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

// Complete the input function for accepting user input
void inputProductInfo(Product *product) {
    printf("Enter ID: \n");
    scanf("%d", &product->id);
    printf("\n");

    getchar();

    printf("Enter Name: \n");
    fgets(product->name, 50, stdin);
    product->name[strcspn(product->name, "\n")] = '\0';

    printf("\nEnter Price: \n");
    scanf("%f", &product->price);

    printf("\nEnter Quantity: \n");
    scanf("%d", &product->quantity);
    printf("\n");
}