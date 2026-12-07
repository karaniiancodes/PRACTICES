#include <stdio.h>

// Function prototypes
float productCost(int quantity, float price);
float calculateDiscount(float subtotal);
float calculateTax(float taxableAmount);
float calculateFinalBill(float taxableAmount, float tax);

int main()
{
    int products, quantity;
    float price, subtotal = 0;
    float discount, taxableAmount, tax, finalBill;
    float lineTotal;

    // Get number of products
    do
    {
        printf("Enter number of different products: ");
        scanf("%d", &products);

        if (products <= 0)
        {
            printf("Invalid input! Enter a positive number.\n");
        }

    } while (products <= 0);

    // Process each product
    for (int i = 1; i <= products; i++)
    {
        printf("\nProduct %d\n", i);

        // Validate quantity
        do
        {
            printf("Enter quantity: ");
            scanf("%d", &quantity);

            if (quantity <= 0)
            {
                printf("Quantity must be greater than zero.\n");
            }

        } while (quantity <= 0);

        // Validate unit price
        do
        {
            printf("Enter unit price: KSh ");
            scanf("%f", &price);

            if (price <= 0)
            {
                printf("Price must be greater than zero.\n");
            }

        } while (price <= 0);

        // Calculate product cost
        lineTotal = productCost(quantity, price);

        // Accumulate subtotal
        subtotal += lineTotal;
    }

    // Calculate discount
    discount = calculateDiscount(subtotal);

    // Calculate taxable amount
    taxableAmount = subtotal - discount;

    // Calculate tax
    tax = calculateTax(taxableAmount);

    // Calculate final bill
    finalBill = calculateFinalBill(taxableAmount, tax);

    // Display customer bill
    printf("\n\n-------- CUSTOMER BILL --------\n\n");

    printf("Subtotal:       KSh %.2f\n", subtotal);
    printf("Discount:       KSh %.2f\n", discount);
    printf("Taxable Amount: KSh %.2f\n", taxableAmount);
    printf("Tax (16%%):      KSh %.2f\n", tax);

    printf("\nFINAL BILL:     KSh %.2f\n", finalBill);

    printf("\nThank you for shopping!\n");

    return 0;
}

// Function to calculate the cost of one product
float productCost(int quantity, float price)
{
    return quantity * price;
}

// Function to calculate discount
float calculateDiscount(float subtotal)
{
    if (subtotal >= 5000)
    {

// Function to calculate tax
float calculateTax(float taxableAmount)
{
    return taxableAmount * 0.16;
}

// Function to calculate final bill
float calculateFinalBill(float taxableAmount, float tax)
{
    return taxableAmount + tax;
}