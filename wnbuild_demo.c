/* wnbuild_demo — 云端编译证据程序：打印机器指纹 + 数学校验 */
#include <stdio.h>
#include <stdlib.h>
#include <sys/utsname.h>

int main(void)
{
    struct utsname u;
    uname(&u);
    printf("wnbuild_demo running on: %s %s %s (%s)\n",
           u.sysname, u.release, u.version, u.machine);

    const long N = 1000000;
    char *sieve = calloc((size_t)N + 1, 1);
    if (!sieve) { perror("calloc"); return 2; }

    long count = 0;
    for (long i = 2; i <= N; i++) {
        if (!sieve[i]) {
            count++;
            if (i * i <= N)
                for (long j = i * i; j <= N; j += i) sieve[j] = 1;
        }
    }
    free(sieve);

    printf("primes(10^6) = %ld\n", count);
    if (count == 78498) {
        printf("MATH_PASS\n");
        return 0;
    }
    printf("MATH_FAIL\n");
    return 1;
}
