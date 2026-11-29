/*
* File:         test_cart_1.c
*
* Purpose:      Test a cart that holds one item. (This test is finished. Use it as a model.)
*
* Exit code:    0 if the test passes.  Non-zero otherwise.
*               (The assert() macro returns non-zero on a failure.)
*/

#include "cart.h"

#include <assert.h>
#include <stdio.h>

int main(void) {
    printf("Running one-item cart test.\n");

    // Create a cart that can only hold one item.
    Cart *c = cart_create(1);
    assert(c);

    // A new cart has nothing in it.
    assert(cart_count(c) == 0);

    // Add an item that costs 5.
    assert(cart_add(c, 5));
    assert(cart_count(c) == 1);
    assert(cart_total(c) == 5);

    // One item fills this cart.
    assert(cart_full(c));

    // Take the item back out.
    assert(cart_remove(c, 5));
    assert(cart_count(c) == 0);

    // Free up
    cart_free(&c);

    printf("One-item cart test complete.\n");

    return 0;
}
