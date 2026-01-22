/*
Write a C code to input an item code.
No. of quantity for the item and price per unit

find out the total price of an item for given quantiy.
diplay theoutpu in given format

Total Bill
Item code
Quantty
total prce

*/

#include <stdio.h>

int main() {
    char itemcode[50];
    int quantity;
    int priceofone;
    int totalprice;

    printf("Enter the item code: ");
    scanf("%s", itemcode);

    printf("Enter the quantity: ");
    scanf("%d", &quantity);

    printf("Enter price per unit: ");
    scanf("%d", &priceofone);

    totalprice = quantity * priceofone;

    printf("\nTotal Bill\n");
    printf("Item code : %s\n", itemcode);
    printf("Quantity  : %d\n", quantity);
    printf("Total price : %d\n", totalprice);

    return 0;
}
