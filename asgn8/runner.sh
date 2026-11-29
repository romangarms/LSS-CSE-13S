#!/bin/bash

# This file tests all obj files using student-provided test files.
#
#       Usage:  bash runner.sh
#               bash runner.sh test_name.sh
#
# Place test files in the directory "tests".  The name of each test must
# start with "test_" and end with .c
#
#       tests/test_anything_you_want.c
#       \_________/\_______________/\/
#        required     your choice    required
#
# Examples:  test_graph_1.c
#            test_path_1.c
#            test_stack_1.c
#
# Each of your tests must end with end with "exit(0);" or "exit(1);"


# Configure the test script.
REPORT_PASSING_TESTS=1
PRINT_TEST_OUTPUT=0
PRINT_USING_COLOR=1

# Automatically determine which binaries to run.
MACHINE=`uname -m`
KERNEL=`uname -r | sed -e 's/.*-//'`

# Assume Apple laptops.
objs_folder=compiled_objs_arm

# Windows laptops?
if [ $MACHINE = 'x86_64' ]
then
    objs_folder=compiled_objs_x86
fi

# GitHub?
if [ $KERNEL = 'azure' ]
then
    objs_folder=compiled_objs_hub
fi

# For all "obj" binaries
for obj in $(find $objs_folder -name '*.o' | sort); do
    # for all test scripts
    for testname in $(find tests -name 'test*.c' | sort); do
        cp $testname current_test.sh

        if [ "$1" = "" ] || [ "tests/$1" = "$testname" ]
        then
            # compile the test
            clang -Wall -Werror $testname $obj -o a.out

            if [ $? -ne 0 ]
            then
                echo "Error compiling $testname and $obj"
                exit 1
            fi

            # run the test
            err=$(./a.out 2> /dev/null)

            if [ $? -eq 0 ]
            then
                if [ $REPORT_PASSING_TESTS -eq 1 ] ; then
                    if [ $PRINT_USING_COLOR -eq 1 ] ; then
                        printf "\033[96mPASS:   %-32swith %s\033[0m\n" $obj $testname
                        if [ $PRINT_TEST_OUTPUT -ne 0 ] ; then
                            /usr/bin/echo -e "\033[90mMessage:\n$err\033[0m"
                        fi
                    else
                        printf "PASS:   %-32swith %s\n" $obj $testname
                        if [ $PRINT_TEST_OUTPUT -ne 0 ] ; then
                            echo Message:
                            echo $err
                        fi
                    fi
                fi
            else
                if [ $PRINT_USING_COLOR -eq 1 ] ; then
                    printf "\033[93mFAIL:   %-32swith %s\033[0m\n" $obj $testname
                    if [ $PRINT_TEST_OUTPUT -ne 0 ] ; then
                        /usr/bin/echo -e "\033[90mMessage\n$err\033[0m"
                    fi
                else
                    printf "FAIL:   %-32swith %s\n" $obj $testname
                    if [ $PRINT_TEST_OUTPUT -ne 0 ] ; then
                        echo Message:
                        echo $err
                    fi
                fi
            fi
        fi

        rm a.out
        rm current_test.sh
    done
done
