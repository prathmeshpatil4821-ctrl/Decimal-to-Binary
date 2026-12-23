#include <stdio.h>

int main(void) {
    long long n;
    if (scanf("%lld", &n) != 1 || n < 0 || n > 1000000000LL) {
        puts("Invalid input");
        return 1;
    }
    int digits[32], count = 0;
    do {
        digits[count++] = (int)(n % 2);
        n /= 2;
    } while (n != 0);
    printf("Binary: ");
    while (count > 0) printf("%d", digits[--count]);
    putchar('\n');
    return 0;
}
