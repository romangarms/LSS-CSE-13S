// time.h: three kinds of time.
//   clang 03_time.c -o 03_time && ./03_time        (takes about 3 seconds)
//
//   time of day:     time()                        seconds since Jan 1, 1970
//   wallclock time:  time() twice, then difftime() how long you waited
//   CPU time:        clock() / CLOCKS_PER_SEC      how long the CPU worked for this program
//
// Try: change sleep(2) to sleep(4). Which number changes, wallclock or CPU?
#include <stdio.h>
#include <time.h>
#include <unistd.h>

int main(void) {
    time_t start = time(NULL);
    clock_t start_cpu = clock();
    printf("time of day: %ld seconds since 1970, which is %s", (long) start, ctime(&start));

    // 1. Keep the CPU busy for 1 second of CPU time.
    while ((double) (clock() - start_cpu) / CLOCKS_PER_SEC < 1.0) {
    }

    // 2. Sleep for 2 seconds. The program is waiting, not computing.
    sleep(2);

    time_t end = time(NULL);
    clock_t end_cpu = clock();
    printf("wallclock time: %.0f seconds\n", difftime(end, start));
    printf("CPU time:       %.1f seconds\n", (double) (end_cpu - start_cpu) / CLOCKS_PER_SEC);
    return 0;
}
