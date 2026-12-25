#include <stdio.h>
#include <string.h>
#define MAX_PRODUCTS 3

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

// Create header for menu display function
void displayMenu();

int main() {
    // Declare product array that can hold up to 3 products
    Product products[MAX_PRODUCTS];
    // Number of products in inventory
    int numProducts = 0;
    // Menu choice
    int choice;

    // Use a do-while loop for menu option logic
    do {
        displayMenu();
        scanf("%d", &choice);

        switch(choice) {
            case 1: {
                int productsToAdd;
                // Return to menu if inventory is full
                if (numProducts == MAX_PRODUCTS) {
                    printf("Inventory full.\n");
                    break;
                }
                // Ask user for number of products
                printf("\nEnter number of products to add: \n");
                scanf("%d", &productsToAdd);
                
                // Validate input by checking range
                while (productsToAdd > (MAX_PRODUCTS - numProducts) || productsToAdd <= 0) {
                    printf("Invalid number. Please try again.\n");
                    printf("Enter number of products: \n");
                    scanf("%d", &productsToAdd);
                }

                int endingIndex = numProducts + productsToAdd;
                for (int i = numProducts; i < endingIndex; i++) {
                    inputProductInfo(&products[i]);
                    printf("\n");
                    numProducts++;
                }
                
                    
                break;
            }
            case 2:
                // Check if no products have been added
                if (numProducts == 0) {
                    printf("No products in inventory.\n");
                } 
                // Display product information
                else {
                    for (int i = 0; i < numProducts; i++) {
                        displayProductInfo(products[i]);
                        printf("\n");
                    }
                }
                break;  
            case 3:
                printf("Have a nice day.\n");
                break;
            default:
                printf("Please enter between 1-3.\n");
        }

    } while(choice != 3);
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
    printf("\nEnter ID: \n");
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

// Complete the menu display function
void displayMenu() {
    printf("1. Input Product(s)\n");
    printf("2. Display Product(s)\n");
    printf("3. Exit\n");
}