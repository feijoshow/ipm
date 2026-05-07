#include <stdio.h>

int main() {
    char pharmacyName[100];
    int choice, quantity;
    float unitPrice, subtotal, discount, vat, total;
    char medicineName[20];

    /* Step 1: Prompt for pharmacy name */
    printf("Enter Pharmacy Name: ");
    fgets(pharmacyName, sizeof(pharmacyName), stdin);
    /* Remove trailing newline */
    int i = 0;
    while (pharmacyName[i] != '\0' && pharmacyName[i] != '\n') i++;
    if (pharmacyName[i] == '\n') pharmacyName[i] = '\0';

    /* Step 2 & 3: Display medicine menu and capture choice */
    printf("Select Medicine:\n");
    printf("1. Paracetamol - 12.50\n");
    printf("2. Amoxicillin - 25.00\n");
    printf("3. Ibuprofen - 18.75\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    /* Step 4: Validate selection and assign medicine/price */
    if (choice == 1) {
        unitPrice = 12.50;
        sprintf(medicineName, "Paracetamol");
    } else if (choice == 2) {
        unitPrice = 25.00;
        sprintf(medicineName, "Amoxicillin");
    } else if (choice == 3) {
        unitPrice = 18.75;
        sprintf(medicineName, "Ibuprofen");
    } else {
        printf("Invalid medicine selection\n");
        return 0;
    }

    /* Step 5 & 6: Capture and validate quantity */
    printf("Enter Quantity: ");
    scanf("%d", &quantity);

    if (quantity <= 0) {
        printf("Invalid quantity\n");
        return 0;
    }

    /* Step 7: Perform calculations */
    subtotal = unitPrice * quantity;

    if (quantity > 100) {
        discount = 0.05 * subtotal;
    } else {
        discount = 0.00;
    }

    vat = 0.15 * (subtotal - discount);
    total = subtotal - discount + vat;

    /* Step 8: Display invoice */
    printf("----- INVOICE -----\n");
    printf("Pharmacy: %s\n", pharmacyName);
    printf("Medicine: %s\n", medicineName);
    printf("Unit Price: %.2f\n", unitPrice);
    printf("Quantity: %d\n", quantity);
    printf("Subtotal: %.2f\n", subtotal);
    printf("Discount: %.2f\n", discount);
    printf("VAT: %.2f\n", vat);
    printf("Total: %.2f\n", total);
    printf("-------------------\n");

    return 0;
}