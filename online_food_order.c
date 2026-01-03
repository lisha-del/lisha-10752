#include <stdio.h>

// Function to calculate total bill
float calculateBill(float prices[], int qty[], int n)
{
    float total = 0;
    int i;

    for(i = 0; i < n; i++)
    {
        total = total + (prices[i] * qty[i]);
    }

    return total;
}

int main()
{
    int i;
    int n = 4;

    // Food item prices
    float prices[4] = {120.0, 80.0, 150.0, 60.0};
    int quantity[4];

    // Display Menu
    printf("------ Online Food Menu ------\n");
    printf("1. Burger  - Rs. %.2f\n", prices[0]);
    printf("2. Pizza   - Rs. %.2f\n", prices[1]);
    printf("3. Biryani - Rs. %.2f\n", prices[2]);
    printf("4. Coke    - Rs. %.2f\n", prices[3]);

    // Taking order quantity
    printf("\nEnter quantity for each item:\n");
    for(i = 0; i < n; i++)
    {
        printf("Item %d quantity: ", i + 1);
        scanf("%d", &quantity[i]);
    }

    // Calculate total bill
    float totalBill = calculateBill(prices, quantity, n);

    // Display total bill
    printf("\n------------------------------\n");
    printf("Total Bill Amount: Rs. %.2f\n", totalBill);
    printf("------------------------------\n");

    return 0;
}