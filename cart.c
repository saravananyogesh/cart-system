#include <stdio.h>
#include <string.h>

struct Product
{
    int id;
    char name[50];
    int quantity;
    float price;
};

struct Product cart[100];
int count = 0;

void addProduct()
{
    printf("\nEnter Product ID: ");
    scanf("%d", &cart[count].id);

    printf("Enter Product Name: ");
    scanf("%s", cart[count].name);

    printf("Enter Quantity: ");
    scanf("%d", &cart[count].quantity);

    printf("Enter Price: ");
    scanf("%f", &cart[count].price);

    count++;

    printf("\nProduct Added Successfully!\n");
}

void displayCart()
{
    int i;
    float total = 0;

    if(count == 0)
    {
        printf("\nCart is Empty!\n");
        return;
    }

    printf("\n===== Shopping Cart =====\n");

    for(i = 0; i < count; i++)
    {
        float amount = cart[i].quantity * cart[i].price;

        printf("\nProduct ID : %d", cart[i].id);
        printf("\nName       : %s", cart[i].name);
        printf("\nQuantity   : %d", cart[i].quantity);
        printf("\nPrice      : %.2f", cart[i].price);
        printf("\nAmount     : %.2f\n", amount);

        total = total + amount;
    }

    printf("\nTotal Bill = %.2f\n", total);
}

void removeProduct()
{
    int id, i, found = 0;

    printf("\nEnter Product ID to Remove: ");
    scanf("%d", &id);

    for(i = 0; i < count; i++)
    {
        if(cart[i].id == id)
        {
            found = 1;

            for(int j = i; j < count - 1; j++)
            {
                cart[j] = cart[j + 1];
            }

            count--;

            printf("\nProduct Removed Successfully!\n");
            break;
        }
    }

    if(found == 0)
    {
        printf("\nProduct Not Found!\n");
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n===== Online Shopping Cart System =====\n");
        printf("1. Add Product\n");
        printf("2. Display Cart\n");
        printf("3. Remove Product\n");
        printf("4. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addProduct();
                break;

            case 2:
                displayCart();
                break;

            case 3:
                removeProduct();
                break;

            case 4:
                printf("\nThank You!\n");
                return 0;

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}