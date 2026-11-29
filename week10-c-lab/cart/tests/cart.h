// cart.h: a shopping cart that holds up to "capacity" items. Each item is just its price.
// Every unit (.o file) is one programmer's attempt at these functions.
// DO NOT modify this file.

#include <stdbool.h>

#ifndef CART
#define CART

typedef struct cart Cart;

// Returns a new, empty cart that can hold up to capacity items.
Cart *cart_create(int capacity);

// Frees the cart and sets the caller's pointer to NULL.
void cart_free(Cart **cp);

// Adds one item with this price and returns true.
// If the cart is full, returns false and the cart does not change.
bool cart_add(Cart *c, int price);

// Removes ONE item that has this price and returns true.
// If no item has this price, returns false and the cart does not change.
bool cart_remove(Cart *c, int price);

// Returns how many items are in the cart.
int cart_count(const Cart *c);

// Returns the sum of the prices of the items in the cart.
int cart_total(const Cart *c);

// Returns true when the cart holds capacity items.
bool cart_full(const Cart *c);

#endif
