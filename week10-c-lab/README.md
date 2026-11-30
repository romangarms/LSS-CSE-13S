# Week 10 C Lab

Practice for asgn8 (Unit Testing). First, a web page where you build tests by clicking and watch
them catch bugs. Then you write real unit tests in C for a shopping cart, and run them against
9 versions of the cart with a `runner.sh` like the one in asgn8.

Runs in your Codespace (or any Linux terminal with `clang`).

```bash
git clone https://github.com/romangarms/LSS-CSE-13S.git   # skip if you already cloned it
cd LSS-CSE-13S && git pull
cd week10-c-lab
```

## Warm-up: Treat Jar Tests (`treat-jars/`)
Open it in your browser:
[Treat Jar Tests](https://htmlpreview.github.io/?https://github.com/romangarms/LSS-CSE-13S/blob/main/week10-c-lab/treat-jars/index.html).
Or open it from your Codespace:
```bash
cd treat-jars && python3 -m http.server 8000     # then open the forwarded port 8000
```
Six versions of a treat jar, five with a bug.
1. **The idea:** call a jar's functions by hand and compare the answers with `jar.h`.
2. **How a test works:** run one test a line at a time and see what makes it PASS or FAIL.
3. **Write tests:** build tests until every buggy jar has a FAIL.

## The cart (`cart/`)
`tests/cart.h` describes a shopping cart: what each function does and what it returns. Read it
first. It is all you get: the code is only in the `.o` files, so you can't read it.

There are 9 units (`.o` files), each one a different programmer's cart. **8 have a bug. 1 is
correct.** A unit test is a small C program with a `main()` that calls the cart functions and
returns 0 when everything it checked was right.

```bash
cd cart
bash runner.sh                  # every test on every unit
bash runner.sh test_cart_2.c    # just one test
```
`tests/test_cart_1.c` is a finished test. It already catches 1 unit.

## Part 1: Two items, with your tutor
Open `tests/test_cart_2.c` and turn each numbered step into C. When it's done, it should FAIL on
2 more units.

## Part 2: The edges, on your own
3 more units only go wrong at the edges of what a cart can do. Write a new test file for each
idea (copy `test_cart_1.c` to `tests/test_cart_3.c` to start), and read `cart.h` for what is
supposed to happen:
- What should `cart_full()` say when the cart has room for one more item?
- What should happen when you add to a cart that is already full?
- What should happen when you remove a price that isn't in the cart?

Check your syntax with `clang -c tests/test_cart_3.c`, then run `bash runner.sh`.

## Stretch (if you finish early)
The last 2 units pass everything so far. Read `cart.h` one line at a time and ask: is there a
promise here that no test has checked yet?

## Start over
From `week10-c-lab/`, this undoes your edits and removes files you created:
```bash
git checkout -- . && git clean -fd .
```
