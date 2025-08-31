#include <stdio.h>

// Define a structure to represent weight
struct Weight {
    int kg;    // Kilograms
    int grams; // Grams
};

// Function to add two weights
struct Weight addWeights(struct Weight w1, struct Weight w2) {
    struct Weight result;

    // Add kilograms and grams
    result.kg = w1.kg + w2.kg;
    result.grams = w1.grams + w2.grams;

    // Handle carryover if grams >= 1000
    if (result.grams >= 1000) {
        result.kg += result.grams / 1000; // Convert grams to kg
        result.grams %= 1000;             // Remaining grams
    }

    return result;
}

int main() {
    struct Weight weight1, weight2, total;

    // Input first weight
    printf("Enter weight 1 (kg grams): ");
    scanf("%d %d", &weight1.kg, &weight1.grams);

    // Input second weight
    printf("Enter weight 2 (kg grams): ");
    scanf("%d %d", &weight2.kg, &weight2.grams);

    // Add weights
    total = addWeights(weight1, weight2);

    // Display the result
    printf("Total Weight: %d kg and %d grams\n", total.kg, total.grams);

    return 0;
}

