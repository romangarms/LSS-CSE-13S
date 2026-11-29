#!/bin/bash

# Runs every test in tests/ against every unit (.o file), like asgn8's runner.sh.
#
#       Usage:  bash runner.sh                  run all tests
#               bash runner.sh test_cart_2.c    run one test
#
# A test is a file named tests/test*.c with a main() function.
# It PASSes on a unit when its main() returns 0, and FAILs otherwise.

# Pick the units that match this computer.
units=units_x86
if [ "$(uname -m)" = "aarch64" ] || [ "$(uname -m)" = "arm64" ]; then
    units=units_arm
fi
if [ "$(uname -s)" != "Linux" ]; then
    echo "These units are built for Linux. Run this in your Codespace."
    exit 1
fi

caught=0
total=0
for obj in $(find $units -name '*.o' | sort); do
    total=$((total + 1))
    failed=0
    for testname in $(find tests -name 'test*.c' | sort); do
        if [ "$1" = "" ] || [ "tests/$1" = "$testname" ]; then
            # Compile the test and link it with ONE unit.
            clang -Wall -Werror $testname $obj -o a.out
            if [ $? -ne 0 ]; then
                echo "Error compiling $testname and $obj"
                exit 1
            fi

            # Run it. The exit code decides PASS or FAIL.
            output=$(./a.out 2> /dev/null)
            if [ $? -eq 0 ]; then
                printf "\033[96mPASS:   %-24swith %s\033[0m\n" $obj $testname
            else
                printf "\033[93mFAIL:   %-24swith %s\033[0m\n" $obj $testname
                failed=1
            fi
            rm a.out
        fi
    done
    caught=$((caught + failed))
done

echo
echo "Units with at least one FAIL: $caught of $total"
