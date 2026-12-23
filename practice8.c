#include <stdio.h>

typedef struct {
    int month;
    int year;
} Date;

typedef struct {
    int item_id;
    int price;
    Date expiry;
} Item;

// --- YOUR CODE GOES HERE ---
// Added 'void' return type, changed 'struct' to 'Item', and added 'Date' and 'int' types
void apply_discounts(Item *s, int size, Date today, int *discountedItems) {
    int i = 0;
    for (i = 0; i < size; i++) {
        // Your logic here is perfect
        if (s[i].expiry.year < today.year) {
            s[i].price /= 2;
            *discountedItems += 1;
        } 
        else if (s[i].expiry.month < today.month && s[i].expiry.year == today.year) {
            s[i].price /= 2;
            *discountedItems += 1;
        }
    }
}
// ---------------------------

int main() {
    // Autograder test data
    Item inventory[4] = {
        {101, 200, {10, 2025}}, // Expired (Year is older)
        {102, 300, {12, 2026}}, // Valid (Same year, future month)
        {103, 150, {8, 2026}},  // Expired (Same year, older month)
        {104, 400, {11, 2026}}  // Valid (Expires this exact month)
    };

    Date current_date = {11, 2026};
    int discounted_items = 0;

    // Pass the array, size, current date, and memory address of the counter
    apply_discounts(inventory, 4, current_date, &discounted_items);

    // Autograder expected output
    printf("Total discounted: %d\n", discounted_items); // Expected: 2
    printf("Item 101 new price: %d\n", inventory[0].price); // Expected: 100
    printf("Item 102 new price: %d\n", inventory[1].price); // Expected: 300

    return 0;
}